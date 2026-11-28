/*
 * XREFs of IppCreateStrongClonePacket @ 0x1C00872BC
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C008D820 (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0167F20 (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppCreateClonePacket @ 0x1C0087384 (IppCreateClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 */

__int64 __fastcall IppCreateStrongClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 ClonePacket; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rcx
  char *v10; // rax
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 60);
  v4 = *(_QWORD *)(a1 + 8);
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v4 + 8), *(unsigned __int16 *)(a1 + 60));
  ClonePacket = IppCreateClonePacket(a1, a2);
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v4 + 8), v2, 0);
  if ( !ClonePacket )
    return 0LL;
  v7 = *(_QWORD *)(ClonePacket + 8);
  if ( NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v7 + 8), v2, 0) < 0 )
  {
    IppCompleteAndFreePacketList(ClonePacket, 0LL);
    return 0LL;
  }
  v8 = *(_QWORD *)(v7 + 8);
  v9 = *(_QWORD *)(v8 + 8);
  if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
    v10 = *(char **)(v9 + 24);
  else
    v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 32LL),
    *(unsigned int *)(*(_QWORD *)(v4 + 8) + 40LL),
    &v10[*(unsigned int *)(v8 + 16)],
    v2,
    &v12);
  return ClonePacket;
}
