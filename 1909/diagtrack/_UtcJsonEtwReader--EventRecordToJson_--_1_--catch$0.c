/*
 * XREFs of _UtcJsonEtwReader::EventRecordToJson_::_1_::catch$0 @ 0x180026C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall UtcJsonEtwReader::EventRecordToJson_::_1_::catch_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x5E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
                           a4);
  return &loc_180026C10;
}
