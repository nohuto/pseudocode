/*
 * XREFs of _Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ParseFromXml_::_1_::catch$64 @ 0x18026BA6C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ParseFromXml_::_1_::catch_64(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 264),
                           (void *)0x148,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                           a4);
  return &loc_18026BA18;
}
