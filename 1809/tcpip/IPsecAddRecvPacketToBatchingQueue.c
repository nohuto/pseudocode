/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x1C0197AB8
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0077590 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0174FD0 (WfpAllocFromNPagedLookasideList.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C0197204 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x1C0198634 (IPsecGetSpiFromIPsecHeader.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C0198C18 (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IpSecSetSecurityContext @ 0x1C0199300 (IpSecSetSecurityContext.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C019AF7C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDeRefSa @ 0x1C023B824 (IPSecDeRefSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C023C618 (IPSecIsSaTunnelMode.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0244D00 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C0244ED8 (IPSecReleaseReadLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02456E0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0247404 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0247534 (IPSecDestroyInboundPacketContext.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x1C02479AC (IPSecSetInboundContextRecvPacketBatched.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, int a5)
{
  __int64 v6; // r14
  _SLIST_ENTRY *v7; // rdi
  _QWORD *v8; // rsi
  bool v9; // r12
  bool v10; // r15
  __int64 v11; // rdx
  __int64 SpiFromIPsecHeader; // rbx
  ULONG v13; // eax
  NDIS_STATUS v14; // eax
  __int64 v15; // rcx
  int v16; // r8d
  const char *v17; // rdx
  __int64 v18; // rax
  unsigned int IsSaTunnelMode; // eax
  __int64 v20; // rax
  PSLIST_ENTRY v21; // rdx
  __int64 v22; // rax
  bool v23; // r13
  BOOL v24; // eax
  __int64 v25; // rcx
  ULONG v27; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v28; // [rsp+38h] [rbp-28h] BYREF
  __int64 v29; // [rsp+40h] [rbp-20h] BYREF
  PVOID Entry; // [rsp+48h] [rbp-18h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-10h] BYREF
  struct _NET_BUFFER *v32; // [rsp+58h] [rbp-8h]
  int v33; // [rsp+A8h] [rbp+48h]
  ULONG v34; // [rsp+B0h] [rbp+50h]
  char v35; // [rsp+B8h] [rbp+58h] BYREF

  v34 = a3;
  v33 = a2;
  v28 = a4;
  v27 = a3;
  v32 = 0LL;
  ListEntry = 0LL;
  v6 = 0LL;
  v29 = 0LL;
  v7 = 0LL;
  Entry = 0LL;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v28, &v27);
    if ( SpiFromIPsecHeader )
    {
      v13 = v27;
LABEL_26:
      v23 = 0;
      goto LABEL_27;
    }
    v9 = v28 == 50;
    v34 = v27;
  }
  v32 = *(struct _NET_BUFFER **)(a1 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v32);
  if ( SpiFromIPsecHeader )
  {
LABEL_25:
    v13 = v34;
    goto LABEL_26;
  }
  IPSecAcquireReadLockHashTable(&v35);
  SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v28, &v29);
  if ( SpiFromIPsecHeader )
  {
    IPSecReleaseReadLockHashTable(&v35);
    goto LABEL_25;
  }
  if ( EvaluateCurrentState((unsigned int **)&g_Feature_733711673_62894100_FeatureDescriptorDetails) )
  {
    IPSecRefOffloadParams(4LL, v29);
    v10 = EvaluateCurrentState((unsigned int **)&g_Feature_433310008_61745752_FeatureDescriptorDetails);
  }
  IPSecReleaseReadLockHashTable(&v35);
  if ( !EvaluateCurrentState((unsigned int **)&g_Feature_733711673_62894100_FeatureDescriptorDetails) )
  {
    IPSecRefOffloadParams(4LL, v29);
    if ( EvaluateCurrentState((unsigned int **)&g_Feature_433310008_61745752_FeatureDescriptorDetails) )
      v10 = 1;
  }
  v9 = 0;
  v14 = NetioRetreatNetBuffer(v32, v34, 0);
  if ( v14 )
  {
    v16 = v14;
    v17 = "NetioRetreatNetBuffer";
LABEL_14:
    SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v15, (int)v17, v16);
    goto LABEL_25;
  }
  v6 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v6 )
  {
    v16 = -1073741670;
    v17 = "NetioAllocateAndReferenceVacantNetBufferList";
    goto LABEL_14;
  }
  v18 = *(unsigned int *)(a1 + 208);
  *(_QWORD *)(v6 + 144) = 0LL;
  *(_QWORD *)(v6 + 208) = v18;
  IsSaTunnelMode = IPSecIsSaTunnelMode(v29);
  v20 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &ListEntry);
  v7 = ListEntry;
  SpiFromIPsecHeader = v20;
  if ( v20 )
    goto LABEL_25;
  v21 = ListEntry;
  *((_QWORD *)&ListEntry->Next + 1) = v29;
  SpiFromIPsecHeader = IpSecSetSecurityContext(v6, v21);
  if ( SpiFromIPsecHeader )
    goto LABEL_25;
  IPSecSetInboundContextRecvPacketBatched(v7);
  if ( EvaluateCurrentState((unsigned int **)&g_Feature_433310008_61745752_FeatureDescriptorDetails) )
  {
    v7 = 0LL;
    v10 = 0;
  }
  v22 = WfpAllocFromNPagedLookasideList(&Lookaside, &Entry);
  v8 = Entry;
  SpiFromIPsecHeader = v22;
  if ( v22 )
    goto LABEL_25;
  *(_QWORD *)Entry = 0LL;
  v8[2] = 0LL;
  *((_DWORD *)v8 + 4) = v33;
  *((_DWORD *)v8 + 5) = a5;
  v8[1] = v6;
  v6 = 0LL;
  IPSecRefOffloadParams(24LL, v29);
  v23 = EvaluateCurrentState((unsigned int **)&g_Feature_433310008_61745752_FeatureDescriptorDetails);
  SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                         v29,
                         (_DWORD)v8,
                         (unsigned int)&IPsecRecvPacketQueueWorker,
                         (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                         KeGetCurrentIrql() >= 2u);
  v13 = v34;
  if ( !SpiFromIPsecHeader )
  {
    v8 = 0LL;
    v7 = 0LL;
    v29 = 0LL;
  }
LABEL_27:
  if ( !SpiFromIPsecHeader )
    return SpiFromIPsecHeader;
  if ( v9 && v32 )
    NetioRetreatNetBuffer(v32, v13, 0);
  if ( v7 )
  {
    IPSecDestroyInboundPacketContext(v7);
    v24 = EvaluateCurrentState((unsigned int **)&g_Feature_433310008_61745752_FeatureDescriptorDetails);
    v11 = v29;
    if ( v24 )
      v11 = 0LL;
    v29 = v11;
  }
  if ( v29 )
  {
    if ( EvaluateCurrentState((unsigned int **)&g_Feature_433310008_61745752_FeatureDescriptorDetails) )
    {
      if ( v10 )
        IPSecDeRefSa(4LL, &v29);
      if ( !v23 )
        goto LABEL_43;
      v25 = 24LL;
    }
    else
    {
      v25 = 4LL;
    }
    IPSecDeRefSa(v25, &v29);
LABEL_43:
    v29 = 0LL;
  }
  if ( v8 )
    IPSecCleanupBatchedRecvDatagramContext(v8, v11);
  if ( v6 )
    NetioDereferenceNetBufferList(v6, 1LL);
  WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue");
  return SpiFromIPsecHeader;
}
