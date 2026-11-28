/*
 * XREFs of ?StopAllRunnersMain@@YAXXZ @ 0x180175A58
 * Callers:
 *     RunDll32Main @ 0x180176300 (RunDll32Main.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _lambda_f1c41de6f396f106f1f0df3c07ec514c_::operator() @ 0x1801741E0 (_lambda_f1c41de6f396f106f1f0df3c07ec514c_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x18017438C (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x1801756E4 (-SignalDiagTrackShutdown@@YAJXZ.c)
 */

void StopAllRunnersMain(void)
{
  int DiagTrackShutdownEvent; // eax
  __int64 v1; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18031D869);
  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(1);
  if ( DiagTrackShutdownEvent < 0 )
  {
    v1 = 861LL;
LABEL_8:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)DiagTrackShutdownEvent);
    goto LABEL_9;
  }
  DiagTrackShutdownEvent = SignalDiagTrackShutdown();
  if ( DiagTrackShutdownEvent < 0 )
  {
    v1 = 868LL;
    goto LABEL_8;
  }
LABEL_9:
  lambda_f1c41de6f396f106f1f0df3c07ec514c_::operator()();
}
