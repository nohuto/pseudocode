/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0215984
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0215E44 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C0170248 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IpSecSetSecurityContext @ 0x1C0172370 (IpSecSetSecurityContext.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0174000 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C017815C (IPSecInitCurrentTransformInboundPacketContext.c)
 *     IPSecSetInboundContextSiteToSiteTunnel @ 0x1C0178188 (IPSecSetInboundContextSiteToSiteTunnel.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C01A8DD8 (WfpGetNetBufferListCorrelationGuid.c)
 *     IPSecCleanupInboundPacketState @ 0x1C021579C (IPSecCleanupInboundPacketState.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0216060 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecLookupSaInbound @ 0x1C0216934 (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C0217854 (IPSecSignalReplayCheckFailure.c)
 *     IPsecVerifyThrottle @ 0x1C0218A30 (IPsecVerifyThrottle.c)
 *     IPSecCheckReplayWindowSa @ 0x1C0219C54 (IPSecCheckReplayWindowSa.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecOffloadReceiveSetupIndication @ 0x1C0222178 (IPSecOffloadReceiveSetupIndication.c)
 *     IPSecCreateInboundPacketContext @ 0x1C022647C (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02265AC (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPSecDoCommonPerPacketInitInboundProcessing(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 v9; // r14
  __int64 v11; // rcx
  unsigned int v12; // r10d
  int v14; // r15d
  _DWORD *v15; // rax
  _DWORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  _DWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r8
  unsigned int v26; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-51h]
  __int64 v28; // [rsp+40h] [rbp-49h] BYREF
  __int64 v29; // [rsp+48h] [rbp-41h]
  __int64 v30; // [rsp+50h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-31h] BYREF
  __int128 v32; // [rsp+70h] [rbp-19h] BYREF

  v9 = 0LL;
  v11 = 0LL;
  v12 = a2;
  v30 = a6;
  v14 = 1;
  *a9 = 0LL;
  v29 = a7;
  v15 = (_DWORD *)*a8;
  v16 = v15;
  v27 = a3;
  v28 = 0LL;
  v26 = 3;
  if ( v15 && (*v15 & 8) == 0 )
  {
    IPSecCleanupInboundPacketState(a1);
    *a8 = 0LL;
    v11 = *a9;
    v16 = 0LL;
    v12 = a2;
  }
  if ( v16 && (*v16 & 0x20000000) != 0 )
  {
    v11 = *((_QWORD *)v16 + 1);
    *a9 = v11;
  }
  if ( !v11 )
  {
    v18 = IPSecLookupSaInbound(v12, a4, a5, a9);
    if ( v18 )
      goto LABEL_31;
  }
  v19 = (_DWORD *)*a8;
  if ( *a8 )
  {
    if ( (*v19 & 0x20000000) == 0 )
      *v19 |= 4u;
  }
  else
  {
    v20 = IPSecCreateInboundPacketContext(*(_DWORD *)(*a9 + 504) & 0x100, &v28);
    v9 = v28;
    v18 = v20;
    if ( v20 )
      goto LABEL_31;
    v18 = IpSecSetSecurityContext(a1, v28);
    if ( v18 )
      goto LABEL_31;
    *a8 = v9;
  }
  if ( !*(_QWORD *)(*a8 + 8) )
    *(_QWORD *)(*a8 + 8) = *a9;
  if ( (*(_DWORD *)(*a9 + 504) & 0x100) != 0 )
  {
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(*a9) )
    {
      IPSecSetInboundContextSiteToSiteTunnel((_DWORD *)*a8);
      v14 = *(_DWORD *)(*a9 + 368);
      *(_DWORD *)*a8 |= 0x8000000u;
    }
    *(_DWORD *)(*a8 + 484) = v14;
  }
  v14 = 0;
  IPSecInitCurrentTransformInboundPacketContext(*a9, *a8);
  WfpGetNetBufferListCorrelationGuid(a1, &v32);
  if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v32, 0LL) )
  {
    v18 = WfpReportAppErrorAsNtStatus(v21, (int)"IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
    goto LABEL_30;
  }
  v18 = IPsecVerifyThrottle(*a9);
  if ( !v18 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 496), &LockHandle);
    v18 = IPSecCheckReplayWindowSa(v27, *a9, &v26);
    v22 = *(_DWORD *)(*a9 + 508);
    if ( (v22 & 8) != 0 )
      *(_DWORD *)(*a9 + 508) = v22 | 0x80000000;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v18 )
    {
      IPSecSignalReplayCheckFailure(v26, a5, a2);
      goto LABEL_30;
    }
    v23 = v29;
    *(_DWORD *)(*a8 + 288) = v27;
    v18 = IPSecOffloadReceiveSetupIndication(a1, *a9, v23);
    if ( !v18 )
    {
      IPSecGetFilterFromIPsecIPAddr(a5, v30, *a8 + 336);
LABEL_30:
      if ( !v18 )
        return v18;
    }
  }
LABEL_31:
  if ( *a9 && v14 )
  {
    IPSecDeRefSa(v17, a9);
    *a9 = 0LL;
  }
  if ( v9 && v14 )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    IPSecDestroyInboundPacketContext((PSLIST_ENTRY)v9);
    *a8 = 0LL;
  }
  WfpReportErrorIPSec(v18, "IPSecDoCommonPerPacketInitInboundProcessing");
  return v18;
}
