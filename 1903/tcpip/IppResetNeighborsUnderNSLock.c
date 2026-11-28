/*
 * XREFs of IppResetNeighborsUnderNSLock @ 0x1C0094AE4
 * Callers:
 *     IppReconnectSubInterface @ 0x1C009BBF8 (IppReconnectSubInterface.c)
 *     IppResetNeighbors @ 0x1C0185634 (IppResetNeighbors.c)
 *     IppResetNeighborsAtDpc @ 0x1C01856B0 (IppResetNeighborsAtDpc.c)
 * Callees:
 *     IppResetNeighborUnderLock @ 0x1C0094BF4 (IppResetNeighborUnderLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall IppResetNeighborsUnderNSLock(_QWORD *a1, _LIST_ENTRY *a2, char a3)
{
  __int64 v3; // rsi
  char v7; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  _LIST_ENTRY **p_Blink; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-40h] BYREF

  v3 = a1[42];
  memset(&Enumerator, 0, sizeof(Enumerator));
  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Enumerator);
  while ( 1 )
  {
    v8 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Enumerator);
    if ( !v8 )
      break;
    p_Blink = &v8[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v8[-2].Signature && (!a2 || a2 == p_Blink[2]) )
    {
      v7 = 1;
      LOBYTE(v9) = a3;
      LOBYTE(v10) = 1;
      IppResetNeighborUnderLock(p_Blink, v9, v10);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20LL));
}
