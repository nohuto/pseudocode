/*
 * XREFs of _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::catch$24 @ 0x18022961D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::catch_24(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 304) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 296),
                            (void *)0x66,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
                            a4);
  return &loc_180229579;
}
