/*
 * XREFs of _CCoreKeyboardHandler::_CCoreKeyboardHandler_::_1_::catch$10 @ 0x18008F829
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800B0384 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall CCoreKeyboardHandler::_CCoreKeyboardHandler_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x2E,
    (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
    a4);
  return &loc_18008F7DB;
}
