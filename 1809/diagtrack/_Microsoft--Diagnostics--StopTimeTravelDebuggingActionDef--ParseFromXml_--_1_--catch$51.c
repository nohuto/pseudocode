/*
 * XREFs of _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::ParseFromXml_::_1_::catch$51 @ 0x1802362FB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::ParseFromXml_::_1_::catch_51(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 248),
                           (void *)0x102,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptimetraveldebuggingaction.cpp",
                           a4);
  return &loc_1802362B1;
}
