/*
 * XREFs of _Microsoft::Diagnostics::MiniSlot::ParseClusterProperties_::_1_::catch$157 @ 0x18019E572
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800622FC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::MiniSlot::ParseClusterProperties_::_1_::catch_157(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 856),
    (void *)0x2FC,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
    a4);
  return &loc_18019E4E5;
}
