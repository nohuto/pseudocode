/*
 * XREFs of TcpMatchControlReceive @ 0x1C00BF1FC
 * Callers:
 *     TcpControlReceive @ 0x1C00BF058 (TcpControlReceive.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0002310 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C005E0F0 (TcpComputeHashKey.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpTcbControlReceive @ 0x1C00BF370 (TcpTcbControlReceive.c)
 *     InetInspectReceiveControlMessage @ 0x1C00C1070 (InetInspectReceiveControlMessage.c)
 */

void __fastcall TcpMatchControlReceive(__int64 a1, _QWORD *a2, __int16 a3, __int16 a4)
{
  unsigned int v8; // ebx
  PKSPIN_LOCK *v9; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rbx
  __int64 *v12; // rdx
  __int16 v13; // ax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-30h] BYREF

  v8 = TcpComputeHashKey(a1, a2[4], a2[3], a4, a3, 1);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v9 = TcpGetAndWriteLockPartitionAtDpcLevel(v8, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[1], v8, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[1], &Context) )
  {
    if ( !i )
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741249;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return;
    }
    p_Blink = (__int64)&i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == a4 && *(_WORD *)(p_Blink + 112) == a3 && *(_QWORD *)(p_Blink + 16) == a1 )
    {
      v12 = *(__int64 **)(p_Blink + 24);
      if ( *(_QWORD *)(*v12 + 16) == *(_QWORD *)(a2[4] + 16LL)
        && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), v12[2], a2[3]) )
      {
        break;
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0
    && (unsigned int)InetInspectReceiveControlMessage(
                       p_Blink,
                       *(_QWORD *)(p_Blink + 744),
                       *(unsigned __int16 *)(a1 + 24),
                       6,
                       a3,
                       a4,
                       (__int64)a2) )
  {
    TcpTcbControlReceive(a1, p_Blink, a2);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
    TcpDereferenceTcb(p_Blink);
  }
  v13 = *(_WORD *)(p_Blink + 664);
  if ( v13 )
  {
    if ( (v13 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(p_Blink + 768) + 24LL);
  }
}
