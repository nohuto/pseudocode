/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x1C017DFB0
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0039800 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014BDA0 (WfpAllocFromNPagedLookasideList.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C017D5F0 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x1C017EA44 (IPsecGetSpiFromIPsecHeader.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C017F15C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IpSecSetSecurityContext @ 0x1C017F9A0 (IpSecSetSecurityContext.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C018160C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDeRefSa @ 0x1C023C448 (IPSecDeRefSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C023D28C (IPSecIsSaTunnelMode.c)
 *     IPSecRefOffloadParams @ 0x1C023D49C (IPSecRefOffloadParams.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C02461A0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0246424 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0246DC8 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0248C78 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0248DA8 (IPSecDestroyInboundPacketContext.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x1C024936C (IPSecSetInboundContextRecvPacketBatched.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, int a5)
{
  __int64 v5; // r14
  _SLIST_ENTRY *v6; // rdi
  _OWORD *v7; // rsi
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
  unsigned int v23; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  _OWORD *v26; // [rsp+40h] [rbp-10h] BYREF
  __int64 v27; // [rsp+48h] [rbp-8h] BYREF
  int v28; // [rsp+98h] [rbp+48h]
  __int16 v29; // [rsp+A0h] [rbp+50h] BYREF
  char v30; // [rsp+A2h] [rbp+52h]
  ULONG v31; // [rsp+A8h] [rbp+58h] BYREF

  v28 = a2;
  v5 = 0LL;
  v31 = a3;
  v24 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v23 = a4;
  v25 = 0LL;
  v9 = a3;
  v29 = 0;
  v30 = 0;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v23, &v31);
    if ( SpiFromIPsecHeader )
      goto LABEL_17;
    v9 = v31;
    a4 = v23;
  }
  v12 = *(struct _NET_BUFFER **)(a1 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v12, a4, &v24);
  if ( !SpiFromIPsecHeader )
  {
    IPSecAcquireReadLockHashTable(&v29);
    SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v24, &v25);
    if ( SpiFromIPsecHeader )
    {
      IPSecReleaseWriteLockHashTable(&v29);
    }
    else
    {
      IPSecReleaseWriteLockHashTable(&v29);
      IPSecRefOffloadParams(4LL, v25);
      v13 = NetioRetreatNetBuffer(v12, v9, 0);
      if ( v13 )
      {
        v15 = v13;
        v16 = "NetioRetreatNetBuffer";
LABEL_8:
        SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v14, (int)v16, v15);
        goto LABEL_17;
      }
      v5 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
      if ( !v5 )
      {
        v15 = -1073741670;
        v16 = "NetioAllocateAndReferenceVacantNetBufferList";
        goto LABEL_8;
      }
      v17 = *(unsigned int *)(a1 + 208);
      *(_QWORD *)(v5 + 144) = 0LL;
      *(_QWORD *)(v5 + 208) = v17;
      IsSaTunnelMode = IPSecIsSaTunnelMode(v25);
      v19 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &v27);
      v6 = (_SLIST_ENTRY *)v27;
      SpiFromIPsecHeader = v19;
      if ( !v19 )
      {
        v20 = v27;
        *(_QWORD *)(v27 + 8) = v25;
        SpiFromIPsecHeader = IpSecSetSecurityContext(v5, v20);
        if ( !SpiFromIPsecHeader )
        {
          IPSecSetInboundContextRecvPacketBatched(v6);
          v21 = WfpAllocFromNPagedLookasideList(&stru_1C020A740, &v26);
          v7 = v26;
          SpiFromIPsecHeader = v21;
          if ( !v21 )
          {
            *v26 = 0LL;
            *((_QWORD *)v7 + 2) = 0LL;
            *((_DWORD *)v7 + 4) = v28;
            *((_DWORD *)v7 + 5) = a5;
            *((_QWORD *)v7 + 1) = v5;
            v5 = 0LL;
            IPSecRefOffloadParams(24LL, v25);
            SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                                   v25,
                                   (_DWORD)v7,
                                   (unsigned int)&IPsecRecvPacketQueueWorker,
                                   (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                                   KeGetCurrentIrql() >= 2u);
            if ( !SpiFromIPsecHeader )
            {
              v7 = 0LL;
              v6 = 0LL;
              v25 = 0LL;
            }
          }
        }
      }
    }
  }
LABEL_17:
  if ( SpiFromIPsecHeader )
  {
    if ( v6 )
      IPSecDestroyInboundPacketContext(v6);
    if ( v25 )
    {
      IPSecDeRefSa(4LL, &v25);
      v25 = 0LL;
    }
    if ( v7 )
      IPSecCleanupBatchedRecvDatagramContext(v7, v10);
    if ( v5 )
    {
      LOBYTE(v10) = 1;
      NetioDereferenceNetBufferList(v5, v10);
    }
    WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue");
  }
  return SpiFromIPsecHeader;
}
