/*
 * XREFs of WfpQueueRcvPacket @ 0x1C0129EE0
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0039800 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1C00745B0 (WfpNamedPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C01292A0 (WfpCreateAndInsertOrderEntry.c)
 *     LwEnqueueEx @ 0x1C012BCFC (LwEnqueueEx.c)
 */

__int64 __fastcall WfpQueueRcvPacket(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _OWORD *a5,
        __int64 a6,
        __int64 a7,
        ULONG a8)
{
  __int64 v8; // rsi
  _OWORD *v9; // rdi
  struct _NET_BUFFER *v13; // rbx
  __int64 v14; // r8
  ULONG v15; // edx
  unsigned int v16; // r15d
  NDIS_STATUS v17; // eax
  __int64 v18; // rcx
  const char *v19; // rdx
  __int64 inserted; // rbx
  __int64 v21; // rax
  __int16 v22; // ax
  int v23; // eax
  __int64 v24; // rax
  USHORT CurrentNodeNumber; // ax
  NET_BUFFER_LIST *netBufferList; // [rsp+78h] [rbp+48h] BYREF

  v8 = a6;
  v9 = 0LL;
  netBufferList = 0LL;
  a7 = 0LL;
  a5 = 0LL;
  v13 = *(struct _NET_BUFFER **)(a6 + 8);
  ++dword_1C0204354;
  v14 = *(_QWORD *)(qword_1C0204348 + 8LL * KeGetCurrentNodeNumber());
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
  v21 = WfpPoolAllocNonPaged(0x30uLL, 0x71707746u, &a5);
  v9 = a5;
  inserted = v21;
  if ( !v21 )
  {
    *a5 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    inserted = WfpCreateAndInsertOrderEntry((__int64)netBufferList, &a7);
    if ( !inserted )
    {
      v22 = 23;
      if ( a1 != 41 )
        v22 = 2;
      *((_WORD *)v9 + 12) = v22;
      *((_QWORD *)v9 + 2) = netBufferList;
      v23 = *(_DWORD *)(a2 + 8);
      netBufferList = 0LL;
      *((_DWORD *)v9 + 7) = v23;
      v24 = a7;
      *((_DWORD *)v9 + 8) = a3;
      *((_QWORD *)v9 + 5) = v24;
      *((_DWORD *)v9 + 2) = 1;
      CurrentNodeNumber = KeGetCurrentNodeNumber();
      LwEnqueueEx((PVOID)(*(_QWORD *)(qword_1C0204348 + 8LL * CurrentNodeNumber) + 136LL * v16));
LABEL_11:
      if ( !inserted )
        goto LABEL_14;
    }
  }
  ++dword_1C0204358;
  if ( v9 )
    WfpNamedPoolFree(0x71707746u, (PVOID *)&a5);
LABEL_14:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpQueueRcvPacket");
  return inserted;
}
