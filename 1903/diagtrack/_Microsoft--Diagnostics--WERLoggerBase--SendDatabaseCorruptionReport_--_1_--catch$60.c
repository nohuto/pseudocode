/*
 * XREFs of _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_1_::catch$60 @ 0x18023C138
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_1_::catch_60(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 392),
                           (void *)0x12D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
                           a4);
  return &loc_18023C0D3;
}
