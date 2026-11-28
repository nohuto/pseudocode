/*
 * XREFs of WPP_SF_s @ 0x1C014C938
 * Callers:
 *     WfpTraceEnterFunction @ 0x1C014C99C (WfpTraceEnterFunction.c)
 *     IpAttachNsiClient @ 0x1C014CEE0 (IpAttachNsiClient.c)
 *     IpDetachFlProvider @ 0x1C014D0A0 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C014D130 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C014D3D8 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C014E350 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C014E3C8 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C014E480 (IppWaitNsip.c)
 *     IpAttachNlClient @ 0x1C0172EA0 (IpAttachNlClient.c)
 *     IpDetachNlClient @ 0x1C0173170 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0173250 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C0173500 (IppWaitNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C0188B50 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0192350 (Ipv6AttachFlProvider.c)
 *     IppCleanupModules @ 0x1C0232230 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C02322D8 (IppStopModules.c)
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C0251630 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0251D84 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C025CF4C (IppStartModules.c)
 *     NlStartup @ 0x1C025D044 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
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
