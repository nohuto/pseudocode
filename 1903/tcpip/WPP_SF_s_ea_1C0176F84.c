/*
 * XREFs of WPP_SF_s @ 0x1C0176F84
 * Callers:
 *     IpAttachNlClient @ 0x1C00C9560 (IpAttachNlClient.c)
 *     Ipv4AttachFlProvider @ 0x1C00C9C50 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00C9DE0 (Ipv6AttachFlProvider.c)
 *     IpAttachNsiClient @ 0x1C00D0AB0 (IpAttachNsiClient.c)
 *     WfpTraceEnterFunction @ 0x1C0176FE8 (WfpTraceEnterFunction.c)
 *     IpDetachFlProvider @ 0x1C01770A0 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C0177130 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C01773D8 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C0177660 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C01776D8 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C0177790 (IppWaitNsip.c)
 *     IpDetachNlClient @ 0x1C0190D00 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0190DE0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C0190F50 (IppWaitNlp.c)
 *     IppCleanupModules @ 0x1C02365D0 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C0236678 (IppStopModules.c)
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C0253770 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0253EBC (IPSecCanOffloadV2.c)
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 *     IppStartModules @ 0x1C025EAC8 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // r10
  __int64 v5; // r10

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           0LL);
}
