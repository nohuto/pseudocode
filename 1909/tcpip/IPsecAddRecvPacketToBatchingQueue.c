/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x1C0198C88
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0031A30 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0176430 (WfpAllocFromNPagedLookasideList.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C01983A8 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x1C01996B4 (IPsecGetSpiFromIPsecHeader.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C0199CA8 (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IpSecSetSecurityContext @ 0x1C019A3B0 (IpSecSetSecurityContext.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C019C04C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C0240768 (IPSecIsSaTunnelMode.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0248F5C (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0249140 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0249950 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCreateInboundPacketContext @ 0x1C024B6A0 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C024B7D0 (IPSecDestroyInboundPacketContext.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x1C024BC4C (IPSecSetInboundContextRecvPacketBatched.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, __int64 a2, ULONG a3, int a4, int a5)
{
  _SLIST_ENTRY *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v8; // r14
  ULONG v9; // r12d
  __int64 v10; // rdx
  __int64 SpiFromIPsecHeader; // rbx
  struct _NET_BUFFER *v12; // r13
  NDIS_STATUS v13; // eax
  __int64 v14; // rcx
  int v15; // r8d
  const char *v16; // rdx
  __int64 v17; // rax
  unsigned int IsSaTunnelMode; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  int v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  _QWORD *v25; // [rsp+40h] [rbp-10h] BYREF
  __int64 v26; // [rsp+48h] [rbp-8h] BYREF
  int v27; // [rsp+98h] [rbp+48h]
  __int16 v28; // [rsp+A0h] [rbp+50h] BYREF
  char v29; // [rsp+A2h] [rbp+52h]
  ULONG v30; // [rsp+A8h] [rbp+58h] BYREF

  v27 = a2;
  v5 = 0LL;
  v30 = a3;
  v6 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v23 = a4;
  v24 = 0LL;
  v8 = 0LL;
  v28 = 0;
  v9 = a3;
  v29 = 0;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v23, &v30);
    if ( SpiFromIPsecHeader )
      goto LABEL_16;
    v9 = v30;
  }
  v12 = *(struct _NET_BUFFER **)(a1 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v12);
  if ( SpiFromIPsecHeader )
    goto LABEL_16;
  IPSecAcquireReadLockHashTable(&v28);
  SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v30, &v24);
  IPSecReleaseWriteLockHashTable(&v28);
  if ( !SpiFromIPsecHeader )
  {
    IPSecRefOffloadParams(4LL, v24);
    v13 = NetioRetreatNetBuffer(v12, v9, 0);
    if ( v13 )
    {
      v15 = v13;
      v16 = "NetioRetreatNetBuffer";
LABEL_8:
      SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v14, (int)v16, v15);
      goto LABEL_16;
    }
    v8 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
    if ( !v8 )
    {
      v15 = -1073741670;
      v16 = "NetioAllocateAndReferenceVacantNetBufferList";
      goto LABEL_8;
    }
    v17 = *(unsigned int *)(a1 + 208);
    *(_QWORD *)(v8 + 144) = 0LL;
    *(_QWORD *)(v8 + 208) = v17;
    IsSaTunnelMode = IPSecIsSaTunnelMode(v24);
    v19 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &v26);
    v5 = (_SLIST_ENTRY *)v26;
    SpiFromIPsecHeader = v19;
    if ( !v19 )
    {
      v20 = v26;
      *(_QWORD *)(v26 + 8) = v24;
      SpiFromIPsecHeader = IpSecSetSecurityContext(v8, v20);
      if ( !SpiFromIPsecHeader )
      {
        IPSecSetInboundContextRecvPacketBatched(v5);
        v21 = WfpAllocFromNPagedLookasideList(&stru_1C020C540, &v25);
        v6 = v25;
        SpiFromIPsecHeader = v21;
        if ( !v21 )
        {
          *v25 = 0LL;
          v6[2] = 0LL;
          *((_DWORD *)v6 + 4) = v27;
          *((_DWORD *)v6 + 5) = a5;
          v6[1] = v8;
          v8 = 0LL;
          IPSecRefOffloadParams(24LL, v24);
          SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                                 v24,
                                 (_DWORD)v6,
                                 (unsigned int)&IPsecRecvPacketQueueWorker,
                                 (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                                 KeGetCurrentIrql() >= 2u);
          if ( !SpiFromIPsecHeader )
          {
            v6 = 0LL;
            v5 = 0LL;
            v24 = 0LL;
          }
        }
      }
    }
LABEL_16:
    if ( !SpiFromIPsecHeader )
      return SpiFromIPsecHeader;
  }
  if ( v5 )
    IPSecDestroyInboundPacketContext(v5);
  if ( v24 )
  {
    IPSecDeRefSa(4LL, &v24);
    v24 = 0LL;
  }
  if ( v6 )
    IPSecCleanupBatchedRecvDatagramContext(v6, v10);
  if ( v8 )
  {
    LOBYTE(v10) = 1;
    NetioDereferenceNetBufferList(v8, v10);
  }
  WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue");
  return SpiFromIPsecHeader;
}
