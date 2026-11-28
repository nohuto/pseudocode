/*
 * XREFs of _UtcJsonEtwReader::EventRecordToJson_::_1_::catch$0 @ 0x180168D94
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall UtcJsonEtwReader::EventRecordToJson_::_1_::catch_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x46,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
                           a4);
  return &loc_180168D8A;
}
