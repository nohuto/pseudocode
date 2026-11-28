/*
 * XREFs of IPSecStartLifeTimeTimerSa @ 0x1C0240D08
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C019C1D4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 * Callees:
 *     WPP_SF_qd @ 0x1C0138600 (WPP_SF_qd.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecStartTimerSa @ 0x1C0240E60 (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1C0240F70 (IPSecStopTimerSa.c)
 */

__int64 __fastcall IPSecStartLifeTimeTimerSa(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 started; // rax
  int v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a1;
  v2 = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 || (unsigned __int8)IPSecStopTimerSa(0x1000000LL, 8LL, &v9, a1 + 520) )
  {
    if ( !*(_QWORD *)(a1 + 152) )
      return v2;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      v8 = a2;
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_ad5d2bbd4a1434b04581e9a51c353d16_Traceguids,
        a1,
        v8);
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
