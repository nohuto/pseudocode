/*
 * XREFs of _Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ParseFromXml_::_1_::catch$10 @ 0x1802C88FD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801753AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ParseFromXml_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 280),
                           (void *)0x159,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                           a4);
  return 0LL;
}
