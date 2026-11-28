/*
 * XREFs of _DesktopAppXExecuteCommandBase::TryDDEExecFirstTime_::_1_::catch$9 @ 0x18012E355
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F1918 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXExecuteCommandBase::TryDDEExecFirstTime_::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 904),
    (void *)0xB5,
    (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
    a4);
  return &loc_18012E289;
}
