/*
 * XREFs of ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18003BDA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180039FF8 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x18003BBB0 (-RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003BEE8 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::OsEvents *a2,
        PTP_TIMER a3,
        const GUID *a4)
{
  __int64 v5; // [rsp+38h] [rbp-30h] BYREF

  try
  {
    if ( a3 == *((PTP_TIMER *)a2 + 1) )
    {
      Microsoft::Diagnostics::OsEvents::RequestStateCapture();
      Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(a2);
    }
    else if ( a3 == *((PTP_TIMER *)a2 + 2) )
    {
      Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck();
    }
  }
  catch ( ... )
  {
    if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A01F, (LPCGUID)a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&v5);
  }
}
