/*
 * XREFs of WPP_SF_s @ 0x1C01754FC
 * Callers:
 *     IpAttachNlClient @ 0x1C00D82C0 (IpAttachNlClient.c)
 *     Ipv4AttachFlProvider @ 0x1C00D8D50 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00D8ED0 (Ipv6AttachFlProvider.c)
 *     IpAttachNsiClient @ 0x1C00DF410 (IpAttachNsiClient.c)
 *     IppStartValidater @ 0x1C00E0DF0 (IppStartValidater.c)
 *     WfpTraceEnterFunction @ 0x1C0175560 (WfpTraceEnterFunction.c)
 *     IpDetachFlProvider @ 0x1C0175640 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C01756D0 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C0175968 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C0175BE0 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C0175C58 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C0175D10 (IppWaitNsip.c)
 *     IpDetachNlClient @ 0x1C018F4D0 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C018F5B0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C018F710 (IppWaitNlp.c)
 *     IppCleanupModules @ 0x1C0232550 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C02325F8 (IppStopModules.c)
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C024F338 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C024FA78 (IPSecCanOffloadV2.c)
 *     NlStartup @ 0x1C025AFF0 (NlStartup.c)
 *     IppStartModules @ 0x1C025B344 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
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
