/*
 * XREFs of IPSecStartLifeTimeTimerSa @ 0x1C023F848
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01825D8 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C023D95C (IPSecAddOutboundSa.c)
 * Callees:
 *     WPP_SF_qd @ 0x1C0100B78 (WPP_SF_qd.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014CAE4 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecStartTimerSa @ 0x1C023F9A0 (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1C023FAB0 (IPSecStopTimerSa.c)
 */

__int64 __fastcall IPSecStartLifeTimeTimerSa(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 started; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v2 = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 || (unsigned __int8)IPSecStopTimerSa(0x1000000LL, 8LL, &v8, a1 + 520) )
  {
    if ( !*(_QWORD *)(a1 + 152) )
      return v2;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_9bbc16ba042435e51bff9ba1021f2980_Traceguids,
        a1,
        a2);
    }
    started = IPSecStartTimerSa(0x800000LL, 7LL, IPSecSaHardLifetimeTimerFired, a2, a1, a1 + 520);
  }
  else
  {
    started = WfpReportAppErrorAsNtStatus(v5, (int)"IPSecStartLifeTimeTimerSa", -1073741823);
  }
  v2 = started;
  if ( started )
    WfpReportErrorIPSec(started, "IPSecStartLifeTimeTimerSa");
  return v2;
}
