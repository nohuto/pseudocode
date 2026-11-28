/*
 * XREFs of _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::catch$137 @ 0x1802564A1
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::catch_137(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 728),
                           (void *)0x84,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
                           a4);
  return &loc_1802563E2;
}
