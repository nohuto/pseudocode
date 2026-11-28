/*
 * XREFs of TcpInsertStandbySynTcb @ 0x1C0143E00
 * Callers:
 *     TcpInspectConnectionOnListener @ 0x1C0140824 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     INET_ADDR_EQUAL @ 0x1C005E738 (INET_ADDR_EQUAL.c)
 */

__int64 __fastcall TcpInsertStandbySynTcb(__int64 a1)
{
  ULONG_PTR v1; // rsi
  ULONG_PTR v2; // r14
  PKSPIN_LOCK *v4; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v6; // rcx
  PKSPIN_LOCK *v7; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 128) = 1;
  memset(&Context, 0, sizeof(Context));
  v4 = TcpGetAndWriteLockPartitionAtDpcLevel(v1, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v4[1] + 2, v1, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v4[1] + 2, &Context) )
  {
    if ( !i )
    {
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)v4[1] + 2,
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16),
        v1,
        &Context);
      *((_DWORD *)v4 + 30) = 1280;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = TcpGetAndWriteLockPartitionAtDpcLevel(v2, &LockHandle);
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[2] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v2, 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 130) |= 1u;
      return 0LL;
    }
    if ( *(_WORD *)(a1 + 126) == HIWORD(i[4].Linkage.Blink) && *(_WORD *)(a1 + 124) == WORD2(i[4].Linkage.Blink) )
    {
      v6 = *(_QWORD *)(a1 + 72);
      if ( (_LIST_ENTRY *)v6 == i[2].Linkage.Blink
        && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(i[2].Signature + 16)
        && INET_ADDR_EQUAL(*(_WORD *)(v6 + 24), a1 + 104, (__int64)&i[3].Signature) )
      {
        break;
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return 3221225994LL;
}
