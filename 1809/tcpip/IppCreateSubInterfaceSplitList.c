/*
 * XREFs of IppCreateSubInterfaceSplitList @ 0x1C0180D90
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00A39D4 (IppFindOrCreateNeighborUnderLock.c)
 *     IppCreateClonePacket @ 0x1C00B01C8 (IppCreateClonePacket.c)
 */

__int64 *__fastcall IppCreateSubInterfaceSplitList(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v3; // r12
  __int64 v5; // r13
  __int64 v7; // rcx
  __int64 v8; // rdi
  _LIST_ENTRY *v9; // r15
  _LIST_ENTRY *i; // rsi
  __int64 ClonePacket; // rdi
  _LIST_ENTRY **NeighborUnderLock; // rax
  char v13; // al
  __int64 *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h]

  v3 = *(_BYTE *)(a2 + 176);
  v5 = *(_QWORD *)(a2 + 208);
  v7 = *(_QWORD *)(v5 + 8);
  *(_QWORD *)(a2 + 208) = 0LL;
  *(_BYTE *)(a2 + 176) = v3 & 0x7F;
  *a3 = 0LL;
  v8 = v7 + 288;
  v17 = v7;
  v9 = (_LIST_ENTRY *)(v7 + 360);
  a3[1] = a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 288), &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  for ( i = v9->Flink; i != v9; i = i->Flink )
  {
    if ( LODWORD(i[1].Blink) == 1 && &i[-4] != *(_LIST_ENTRY **)(v5 + 16) )
    {
      ClonePacket = IppCreateClonePacket(a2, a1);
      if ( ClonePacket )
      {
        NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v17, i - 4, (const void *)(v5 + 136), *(_DWORD *)(v5 + 36));
        *(_QWORD *)(ClonePacket + 208) = NeighborUnderLock;
        if ( NeighborUnderLock )
        {
          *(_BYTE *)(ClonePacket + 176) |= 0x80u;
          *(_QWORD *)a3[1] = ClonePacket;
          a3[1] = ClonePacket;
        }
        else
        {
          IppCompleteAndFreePacketList(ClonePacket, 1);
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v13 = *(_BYTE *)(a2 + 176);
  *(_QWORD *)(a2 + 208) = v5;
  *(_BYTE *)(a2 + 176) = v3 ^ (v3 ^ v13) & 0x7F;
  result = (__int64 *)a3[1];
  *result = a2;
  a3[1] = a2;
  return result;
}
