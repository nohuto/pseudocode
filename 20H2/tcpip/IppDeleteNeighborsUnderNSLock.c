/*
 * XREFs of IppDeleteNeighborsUnderNSLock @ 0x1C0162198
 * Callers:
 *     IppDeleteSubInterface @ 0x1C01527E0 (IppDeleteSubInterface.c)
 * Callees:
 *     IppUninitializeNeighbor @ 0x1C008D8C0 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008D924 (IppDeleteNeighbor.c)
 */

void __fastcall IppDeleteNeighborsUnderNSLock(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  char v5; // r14
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  __int64 p_Blink; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = a1[43];
  memset(&Enumerator, 0, sizeof(Enumerator));
  v5 = 0;
  v6 = (_RTL_DYNAMIC_HASH_TABLE *)(v2 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 16), &Enumerator);
  while ( 1 )
  {
    v8 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    if ( !v8 )
      break;
    p_Blink = (__int64)&v8[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v8[-2].Signature && (!a2 || a2 == *(_QWORD *)(p_Blink + 16)) )
    {
      v5 = 1;
      IppUninitializeNeighbor((__int64)&v8[-2].Linkage.Blink);
      IppDeleteNeighbor(p_Blink, 1);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20LL));
}
