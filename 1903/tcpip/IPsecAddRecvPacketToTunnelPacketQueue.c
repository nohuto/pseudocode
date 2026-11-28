/*
 * XREFs of IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01A0250
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C024AAC8 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0176A40 (WfpAllocFromNPagedLookasideList.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C019C65C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x1C019FE80 (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecAddRecvPacketToTunnelPacketQueue(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  _QWORD *v5; // rdi
  int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 inserted; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // eax
  PVOID Entry[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v19 = a2;
  v5 = 0LL;
  Entry[0] = 0LL;
  v9 = 0;
  v11 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v11 )
  {
    inserted = WfpReportSysErrorAsNtStatus(v10, (int)"NetioAllocateAndReferenceVacantNetBufferList", -1073741670);
    goto LABEL_6;
  }
  v14 = *(unsigned int *)(a1 + 208);
  *(_QWORD *)(v11 + 144) = 0LL;
  *(_QWORD *)(v11 + 208) = v14;
  v15 = WfpAllocFromNPagedLookasideList(&stru_1C020C6C0, Entry);
  v5 = Entry[0];
  inserted = v15;
  if ( !v15 )
  {
    memset(Entry[0], 0, 0x20uLL);
    v16 = a5;
    *((_DWORD *)v5 + 4) = a3;
    *((_DWORD *)v5 + 5) = a4;
    *((_DWORD *)v5 + 6) = v16;
    v5[1] = v11;
    v11 = 0LL;
    IPSecRefOffloadParams(24LL, v19);
    v9 = 1;
    inserted = IPSecInsertPacketToPacketBatchQueue(
                 v19,
                 v5,
                 (__int64)&IPsecTunnelRecvPacketQueueWorker,
                 (__int64)&IPsecTunnelRecvPacketQueueInlineWorker,
                 KeGetCurrentIrql() >= 2u);
    if ( !inserted )
    {
      v5 = 0LL;
LABEL_6:
      if ( !inserted )
        return inserted;
    }
  }
  if ( v19 && v9 )
  {
    IPSecDeRefSa(4LL, &v19);
    v19 = 0LL;
  }
  if ( v5 )
    IPSecCleanupRecvTunnelDatagramContext(v5, v12);
  if ( v11 )
  {
    LOBYTE(v12) = 1;
    NetioDereferenceNetBufferList(v11, v12);
  }
  if ( inserted )
    WfpReportErrorIPSec(inserted, "IPsecAddRecvPacketToTunnelPacketQueue");
  return inserted;
}
