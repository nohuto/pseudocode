/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$217 @ 0x1801A9727
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x1801AB348 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch_217(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r8

  v3 = wil::ResultFromCaughtException(a1);
  v4 = v3;
  v5 = 13LL;
  if ( *(_BYTE *)(a2 + 67) )
  {
    v5 = (unsigned int)(v3 != -2147024882) + 10;
  }
  else if ( v3 == -2147024882 )
  {
    v5 = 12LL;
  }
  Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(*(_QWORD *)(a2 + 288), *(_QWORD *)(a2 + 280), v5, v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 1992),
    1030LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v4);
  return &loc_1801A9688;
}
