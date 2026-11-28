/*
 * XREFs of TcpMatchControlReceive @ 0x1C00844DC
 * Callers:
 *     TcpControlReceive @ 0x1C0084338 (TcpControlReceive.c)
 * Callees:
 *     TcpComputeHashKey @ 0x1C0040C08 (TcpComputeHashKey.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C009112C (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0091560 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     InetInspectReceiveControlMessage @ 0x1C0096758 (InetInspectReceiveControlMessage.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0138204 (TcpRefreshMssAndRetransmitTcbSend.c)
 */

void __fastcall TcpMatchControlReceive(__int64 a1, __int64 a2, __int16 a3, __int16 a4)
{
  __int64 v5; // r8
  __int64 v7; // rdx
  unsigned int v10; // ebx
  __int64 v11; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rbx
  _QWORD *v14; // rdx
  __int16 v15; // ax
  bool v16; // zf
  KSPIN_LOCK *v17; // rcx
  __int16 v18; // ax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF

  v5 = *(_QWORD *)(a2 + 24);
  v7 = *(_QWORD *)(a2 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = TcpComputeHashKey(a1, v7, v5, a4, a3, 1);
  memset(&Context, 0, sizeof(Context));
  v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v10, &LockHandle);
  for ( i = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v11 + 8), v10, &Context);
        ;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v11 + 8), &Context) )
  {
    if ( !i )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return;
    }
    p_Blink = (__int64)&i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == a4 && *(_WORD *)(p_Blink + 112) == a3 && *(_QWORD *)(p_Blink + 16) == a1 )
    {
      v14 = *(_QWORD **)(p_Blink + 24);
      if ( *(_QWORD *)(*v14 + 16LL) == *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) )
      {
        if ( (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v14[2], *(_QWORD *)(a2 + 24)) )
          break;
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( (*(_DWORD *)(p_Blink + 116) & 4) == 0
    || !(unsigned int)InetInspectReceiveControlMessage(
                        p_Blink,
                        *(_QWORD *)(p_Blink + 704),
                        *(unsigned __int16 *)(a1 + 24),
                        6,
                        a3,
                        a4,
                        a2) )
  {
    goto LABEL_18;
  }
  v15 = *(_WORD *)(a1 + 24);
  if ( v15 == 23 )
  {
    v16 = *(_BYTE *)(a2 + 152) == 2;
    goto LABEL_12;
  }
  if ( v15 != 2 || *(_BYTE *)(a2 + 152) != 3 )
  {
LABEL_18:
    v17 = (KSPIN_LOCK *)p_Blink;
    goto LABEL_13;
  }
  v16 = *(_BYTE *)(a2 + 153) == 4;
LABEL_12:
  v17 = (KSPIN_LOCK *)p_Blink;
  if ( !v16 )
  {
LABEL_13:
    KeReleaseSpinLockFromDpcLevel(v17);
    goto LABEL_14;
  }
  TcpRefreshMssAndRetransmitTcbSend((PKSPIN_LOCK)p_Blink);
LABEL_14:
  TcpDereferenceTcb(p_Blink);
  v18 = *(_WORD *)(p_Blink + 616);
  if ( v18 )
  {
    if ( (v18 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(p_Blink + 728) + 24LL);
  }
}
