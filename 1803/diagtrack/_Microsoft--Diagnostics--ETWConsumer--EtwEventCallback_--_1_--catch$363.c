/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$363 @ 0x180157877
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXQEAU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x18015931C (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXQEAU_EVENT_RECORD@@VEtwDecodi.c)
 */

void *__fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch_363(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r8

  v3 = wil::ResultFromCaughtException(a1);
  v4 = v3;
  v5 = 13LL;
  if ( *(_BYTE *)(a2 + 69) )
  {
    v5 = (unsigned int)(v3 != -2147024882) + 10;
  }
  else if ( v3 == -2147024882 )
  {
    v5 = 12LL;
  }
  Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(*(_QWORD *)(a2 + 288), *(_QWORD *)(a2 + 280), v5, v3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 1368),
    1003LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v4);
  return &loc_1801577D8;
}
