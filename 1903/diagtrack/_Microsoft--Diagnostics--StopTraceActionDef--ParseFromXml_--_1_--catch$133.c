/*
 * XREFs of _Microsoft::Diagnostics::StopTraceActionDef::ParseFromXml_::_1_::catch$133 @ 0x18026D12C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::StopTraceActionDef::ParseFromXml_::_1_::catch_133(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 36) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 456),
                           (void *)0xF7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
                           a4);
  return &loc_18026D0C8;
}
