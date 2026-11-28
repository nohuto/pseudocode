/*
 * XREFs of WPP_SF_s @ 0x1C014D548
 * Callers:
 *     WfpTraceEnterFunction @ 0x1C014D5AC (WfpTraceEnterFunction.c)
 *     IpAttachNsiClient @ 0x1C014DAF0 (IpAttachNsiClient.c)
 *     IpDetachFlProvider @ 0x1C014DCB0 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C014DD40 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C014DFE8 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C014EF70 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C014EFE8 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C014F0A0 (IppWaitNsip.c)
 *     IpAttachNlClient @ 0x1C0173C70 (IpAttachNlClient.c)
 *     IpDetachNlClient @ 0x1C0173F40 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0174020 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C01742E0 (IppWaitNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C01898F0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0193150 (Ipv6AttachFlProvider.c)
 *     IppCleanupModules @ 0x1C0234260 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C0234308 (IppStopModules.c)
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C0253630 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0253D84 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C025EF4C (IppStartModules.c)
 *     NlStartup @ 0x1C025F044 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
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
