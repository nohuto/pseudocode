/*
 * XREFs of _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$13 @ 0x180284BEC
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 824),
    0x413u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    a4);
  return &_LN44_2;
}
