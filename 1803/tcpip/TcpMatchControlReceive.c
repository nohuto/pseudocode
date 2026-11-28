/*
 * XREFs of TcpMatchControlReceive @ 0x1C0090098
 * Callers:
 *     TcpControlReceive @ 0x1C008FFB0 (TcpControlReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C006B8B8 (TcpComputeHashKey.c)
 *     InetInspectReceiveControlMessage @ 0x1C008FB4C (InetInspectReceiveControlMessage.c)
 *     TcpTcbControlReceive @ 0x1C0090534 (TcpTcbControlReceive.c)
 */

void __fastcall TcpMatchControlReceive(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  unsigned int v8; // ebx
  PKSPIN_LOCK *v9; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rbx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  bool v15; // zf
  __int16 v16; // ax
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
      v12 = *(_QWORD **)(p_Blink + 24);
      if ( *(_QWORD *)(*v12 + 16LL) == *(_QWORD *)(a2[4] + 16LL) )
      {
        v13 = a2[3];
        v14 = v12[2];
        if ( *(_WORD *)(a1 + 24) != 23 )
        {
          v15 = *(_DWORD *)v14 == *(_DWORD *)v13;
          goto LABEL_9;
        }
        if ( *(_QWORD *)(v14 + 8) == *(_QWORD *)(v13 + 8) )
          break;
      }
    }
LABEL_18:
    ;
  }
  v15 = *(_QWORD *)v14 == *(_QWORD *)v13;
LABEL_9:
  if ( !v15 )
    goto LABEL_18;
  _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0
    && (unsigned int)InetInspectReceiveControlMessage(
                       p_Blink,
                       *(_QWORD *)(p_Blink + 672),
                       *(_WORD *)(a1 + 24),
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
  v16 = *(_WORD *)(p_Blink + 592);
  if ( v16 )
  {
    if ( (v16 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(p_Blink + 696) + 24LL);
  }
}
