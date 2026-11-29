#ifndef APP_AWIN_POPUP_H
#define APP_AWIN_POPUP_H

#include <acul/utility.hpp>
#include <acul/string/string.hpp>
#include <acul/vector.hpp>
#include "awin.hpp"

namespace awin
{
    namespace popup
    {
        // Specifies the visual theme of popup windows to reflect the nature of the message.
        enum class Style
        {
            info,
            warning,
            error,
            question
        };

        // Defines the set of buttons to be displayed in a popup window.
        enum class Buttons
        {
            ok,
            yes,
            no,
            cancel,
            error
        };

        // Displays a popup window with a message, title, and configurable style and buttons.
        AWIN_EXPORT Buttons message_box(const char *message, const char *title, Style style = Style::info,
                                       acul::initializer_list<Buttons> buttons = {Buttons::ok},
                                       awin::Window *parent = nullptr);

        // Displays a popup with "Yes" and "No" options, returning true if "Yes" is selected.
        inline bool confirm_message_box(const char *message, const char *title, awin::Window *parent = nullptr)
        {
            return message_box(message, title, Style::question, {Buttons::yes, Buttons::no}, parent) == Buttons::yes;
        }

        struct FilePattern
        {
            acul::string description;
            acul::vector<acul::string> extensions;
        };

        AWIN_EXPORT acul::string open_file_dialog(const char *title, const acul::vector<FilePattern> &pattern,
                                                 const char *default_path = "");

        AWIN_EXPORT acul::vector<acul::string> open_file_dialog_multiple(const char *title,
                                                                        const acul::vector<FilePattern> &pattern,
                                                                        const char *default_path = "");

        AWIN_EXPORT acul::string open_folder_dialog(const char *title, const char *defaultPath = "");

        AWIN_EXPORT acul::string save_file_dialog(const char *title, const acul::vector<FilePattern> &pattern,
                                                 const char *default_path = "");
    } // namespace popup
} // namespace awin

#endif