/*
 * XREFs of WfpQueueRcvPacket @ 0x1C0157A7C
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0031A30 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C0157080 (WfpCreateAndInsertOrderEntry.c)
 *     LwEnqueueEx @ 0x1C015987C (LwEnqueueEx.c)
 */

__int64 __fastcall WfpQueueRcvPacket(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _WORD *a5,
        __int64 a6,
        __int64 a7,
        ULONG a8)
{
  __int64 v8; // rsi
  _WORD *v9; // rdi
  struct _NET_BUFFER *v13; // rbx
  __int64 v14; // r8
  ULONG v15; // edx
  unsigned int v16; // r15d
  NDIS_STATUS v17; // eax
  __int64 v18; // rcx
  const char *v19; // rdx
  __int64 inserted; // rbx
  __int16 v21; // ax
  int v22; // eax
  __int64 v23; // rax
  USHORT CurrentNodeNumber; // ax
  NET_BUFFER_LIST *netBufferList; // [rsp+78h] [rbp+48h] BYREF

  v8 = a6;
  v9 = 0LL;
  netBufferList = 0LL;
  a7 = 0LL;
  a5 = 0LL;
  v13 = *(struct _NET_BUFFER **)(a6 + 8);
  ++dword_1C0208254;
  v14 = *(_QWORD *)(qword_1C0208248 + 8LL * KeGetCurrentNodeNumber());
  v15 = a8;
  v16 = (unsigned int)(*(_DWORD *)(v14 + 17412) + 1) < 0x80 ? *(_DWORD *)(v14 + 17412) + 1 : 0;
  *(_DWORD *)(v14 + 17412) = v16;
  v17 = NetioRetreatNetBuffer(v13, v15, 0);
  if ( v17 )
  {
    v19 = "NetioRetreatNetBuffer";
LABEL_3:
    inserted = WfpReportSysErrorAsNtStatus(v18, (int)v19, v17);
    goto LABEL_11;
  }
  v17 = FwppAllocateNetioCloneNetBufferList(v8, 0LL, 0LL, 0LL, &netBufferList);
  if ( v17 )
  {
    v19 = "FwppAllocateNetioCloneNetBufferList";
    goto LABEL_3;
  }
  inserted = WfpPoolAllocNonPaged(0x30uLL, 0x71707746u, &a5);
  if ( inserted )
  {
    v9 = a5;
  }
  else
  {
    v9 = a5;
    memset(a5, 0, 0x30uLL);
    inserted = WfpCreateAndInsertOrderEntry((__int64)netBufferList, &a7);
    if ( !inserted )
    {
      v21 = 23;
      if ( a1 != 41 )
        v21 = 2;
      v9[12] = v21;
      *((_QWORD *)v9 + 2) = netBufferList;
      v22 = *(_DWORD *)(a2 + 8);
      netBufferList = 0LL;
      *((_DWORD *)v9 + 7) = v22;
      v23 = a7;
      *((_DWORD *)v9 + 8) = a3;
      *((_QWORD *)v9 + 5) = v23;
      *((_DWORD *)v9 + 2) = 1;
      CurrentNodeNumber = KeGetCurrentNodeNumber();
      LwEnqueueEx((PVOID)(*(_QWORD *)(qword_1C0208248 + 8LL * CurrentNodeNumber) + 136LL * v16));
LABEL_11:
      if ( !inserted )
        goto LABEL_16;
    }
  }
  ++dword_1C0208258;
  if ( v9 )
    WfpNamedPoolFree(0x71707746u, (PVOID *)&a5);
LABEL_16:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpQueueRcvPacket");
  return inserted;
}
