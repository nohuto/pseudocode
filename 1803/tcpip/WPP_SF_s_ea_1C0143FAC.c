/*
 * XREFs of WPP_SF_s @ 0x1C0143FAC
 * Callers:
 *     WfpTraceEnterFunction @ 0x1C0144010 (WfpTraceEnterFunction.c)
 *     IpAttachNsiClient @ 0x1C01444B0 (IpAttachNsiClient.c)
 *     IpDetachFlProvider @ 0x1C0144630 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C01446C0 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C0144988 (IppDetachFlProviderComplete.c)
 *     IppStartLoopback @ 0x1C0144D60 (IppStartLoopback.c)
 *     IppWaitFlc @ 0x1C01457A0 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C0145814 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C01458D0 (IppWaitNsip.c)
 *     IppStartValidater @ 0x1C01564B0 (IppStartValidater.c)
 *     IpAttachNlClient @ 0x1C0166330 (IpAttachNlClient.c)
 *     IpDetachNlClient @ 0x1C01665B0 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0166640 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C01668A0 (IppWaitNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C017AFF0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0182760 (Ipv6AttachFlProvider.c)
 *     IppCleanupModules @ 0x1C02105BC (IppCleanupModules.c)
 *     IppStopModules @ 0x1C0210664 (IppStopModules.c)
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C022E878 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C022EFB0 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C0238C08 (IppStartModules.c)
 *     NlStartup @ 0x1C0238D00 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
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
