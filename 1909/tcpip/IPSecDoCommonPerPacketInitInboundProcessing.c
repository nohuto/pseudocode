/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C023B04C
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C023B620 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C01984F0 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IpSecSetSecurityContext @ 0x1C019A3B0 (IpSecSetSecurityContext.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C019C124 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecFireLpmPacketArrivalEvent @ 0x1C019DFF0 (IPSecFireLpmPacketArrivalEvent.c)
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C019FEEC (IPSecInitCurrentTransformInboundPacketContext.c)
 *     IPSecSetInboundContextSiteToSiteTunnel @ 0x1C019FF18 (IPSecSetInboundContextSiteToSiteTunnel.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C01C4644 (WfpGetNetBufferListCorrelationGuid.c)
 *     IPSecCleanupInboundPacketState @ 0x1C023AE64 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C023B83C (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecLookupSaInbound @ 0x1C023C12C (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C023D094 (IPSecSignalReplayCheckFailure.c)
 *     IPsecVerifyThrottle @ 0x1C023E300 (IPsecVerifyThrottle.c)
 *     IPSecCheckReplayWindowSa @ 0x1C023F3B0 (IPSecCheckReplayWindowSa.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecOffloadReceiveSetupIndication @ 0x1C0247560 (IPSecOffloadReceiveSetupIndication.c)
 *     IPSecCreateInboundPacketContext @ 0x1C024B6A0 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C024B7D0 (IPSecDestroyInboundPacketContext.c)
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
  __int64 v9; // rsi
  __int64 v11; // rcx
  unsigned int v12; // r10d
  int v13; // r15d
  _DWORD *v15; // rax
  _DWORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  signed __int32 v20; // eax
  _DWORD *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // r8
  unsigned int v28; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-51h]
  __int64 v30; // [rsp+40h] [rbp-49h] BYREF
  __int64 v31; // [rsp+50h] [rbp-39h]
  __int64 v32; // [rsp+58h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  __int128 v34; // [rsp+78h] [rbp-11h] BYREF

  v9 = 0LL;
  v11 = 0LL;
  v12 = a2;
  v32 = a6;
  v13 = 1;
  v31 = a7;
  *a9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v34 = 0uLL;
  v15 = (_DWORD *)*a8;
  v16 = v15;
  v29 = a3;
  v30 = 0LL;
  v28 = 3;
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
      goto LABEL_43;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&qword_1C020C150, 1, 1) == 1
    && (*(_DWORD *)(*a9 + 508) & 0x400) != 0 )
  {
    v19 = *a9;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids);
      v19 = *a9;
    }
    v20 = _InterlockedCompareExchange(
            (volatile signed __int32 *)(*a9 + 1008),
            SHIDWORD(qword_1C020C150),
            *(_DWORD *)(v19 + 1008));
    if ( HIDWORD(qword_1C020C150) != v20 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids);
      }
      IPSecFireLpmPacketArrivalEvent(*a9, a1, a2);
    }
  }
  v21 = (_DWORD *)*a8;
  if ( *a8 )
  {
    v9 = v30;
    if ( (*v21 & 0x20000000) == 0 )
      *v21 |= 4u;
  }
  else
  {
    v22 = IPSecCreateInboundPacketContext(*(_DWORD *)(*a9 + 504) & 0x100, &v30);
    v9 = v30;
    v18 = v22;
    if ( v22 )
      goto LABEL_43;
    v18 = IpSecSetSecurityContext(a1, v30);
    if ( v18 )
      goto LABEL_43;
    *a8 = v9;
  }
  if ( !*(_QWORD *)(*a8 + 8) )
    *(_QWORD *)(*a8 + 8) = *a9;
  if ( (*(_DWORD *)(*a9 + 504) & 0x100) != 0 )
  {
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(*a9) )
    {
      IPSecSetInboundContextSiteToSiteTunnel((_DWORD *)*a8);
      v13 = *(_DWORD *)(*a9 + 368);
      *(_DWORD *)*a8 |= 0x8000000u;
    }
    *(_DWORD *)(*a8 + 484) = v13;
  }
  v13 = 0;
  IPSecInitCurrentTransformInboundPacketContext(*a9, *a8);
  WfpGetNetBufferListCorrelationGuid(a1, &v34);
  if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v34, 0LL) )
  {
    v18 = WfpReportAppErrorAsNtStatus(v23, (int)"IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
    goto LABEL_42;
  }
  v18 = IPsecVerifyThrottle(*a9);
  if ( !v18 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 496), &LockHandle);
    v18 = IPSecCheckReplayWindowSa(v29, *a9, &v28);
    v24 = *(_DWORD *)(*a9 + 508);
    if ( (v24 & 8) != 0 )
      *(_DWORD *)(*a9 + 508) = v24 | 0x80000000;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v18 )
    {
      IPSecSignalReplayCheckFailure(v28, a5, a2);
      goto LABEL_42;
    }
    v25 = v31;
    *(_DWORD *)(*a8 + 288) = v29;
    v18 = IPSecOffloadReceiveSetupIndication(a1, *a9, v25);
    if ( !v18 )
    {
      IPSecGetFilterFromIPsecIPAddr(a5, v32, *a8 + 336);
LABEL_42:
      if ( !v18 )
        return v18;
    }
  }
LABEL_43:
  if ( *a9 && v13 )
  {
    IPSecDeRefSa(v17, a9);
    *a9 = 0LL;
  }
  if ( v9 && v13 )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    IPSecDestroyInboundPacketContext((PSLIST_ENTRY)v9);
    *a8 = 0LL;
  }
  WfpReportErrorIPSec(v18, "IPSecDoCommonPerPacketInitInboundProcessing");
  return v18;
}
