/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$90 @ 0x1801B6F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180039524 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x1801B8AA0 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch_90(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r8

  v3 = wil::ResultFromCaughtException(a1);
  v4 = 13LL;
  if ( v3 == -2147024882 )
    v4 = 12LL;
  Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(*(_QWORD *)(a2 + 152), *(_QWORD *)(a2 + 144), v4, v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 1000),
    773LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v3);
  return &loc_1801B6EDA;
}
