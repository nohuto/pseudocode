/*
 * XREFs of ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180179D00
 * Callers:
 *     <none>
 * Callees:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180177784 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x18017892C (-RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x180179D38 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::OsEvents *a2,
        PTP_TIMER a3)
{
  if ( a3 == *((PTP_TIMER *)a2 + 1) )
  {
    Microsoft::Diagnostics::OsEvents::RequestStateCapture();
    Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(a2);
  }
  else if ( a3 == *((PTP_TIMER *)a2 + 2) )
  {
    try
    {
      Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck();
    }
    catch ( ... )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_18031DD5F);
    }
  }
}
