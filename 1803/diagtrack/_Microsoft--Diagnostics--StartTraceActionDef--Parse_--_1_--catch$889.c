/*
 * XREFs of _Microsoft::Diagnostics::StartTraceActionDef::Parse_::_1_::catch$889 @ 0x1801DAD9F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::StartTraceActionDef::Parse_::_1_::catch_889(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 408),
                           (void *)0x1C3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
                           a4);
  return &loc_1801DAC91;
}
