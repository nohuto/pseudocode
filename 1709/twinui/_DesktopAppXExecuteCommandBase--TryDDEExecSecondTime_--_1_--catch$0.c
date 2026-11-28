/*
 * XREFs of _DesktopAppXExecuteCommandBase::TryDDEExecSecondTime_::_1_::catch$0 @ 0x18019A8E3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180164458 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXExecuteCommandBase::TryDDEExecSecondTime_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 72),
    0xD0u,
    "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
    a4);
  return &_LN12_0;
}
