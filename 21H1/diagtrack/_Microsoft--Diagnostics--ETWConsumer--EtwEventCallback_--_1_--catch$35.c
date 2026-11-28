/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$35 @ 0x1802AAD40
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x1801577A4 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180175358 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch_35(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx

  v3 = wil::ResultFromCaughtException(a1);
  Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
    *(_QWORD *)(a2 + 176),
    *(TraceLogging **)(*(_QWORD *)(a2 + 168) + 24LL));
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 936),
    (void *)0x334,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v3);
  return 0LL;
}
