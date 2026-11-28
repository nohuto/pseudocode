/*
 * XREFs of IppDeleteNeighborsUnderNSLock @ 0x1C01848B8
 * Callers:
 *     IppDeleteSubInterface @ 0x1C01788C8 (IppDeleteSubInterface.c)
 * Callees:
 *     IppUninitializeNeighbor @ 0x1C0096340 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0096C24 (IppDeleteNeighbor.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall IppDeleteNeighborsUnderNSLock(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  char v6; // r14
  __int64 p_Blink; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = a1[42];
  v5 = (_RTL_DYNAMIC_HASH_TABLE *)(v2 + 16);
  memset(&Enumerator, 0, sizeof(Enumerator));
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 16), &Enumerator);
  while ( 1 )
  {
    v10 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    if ( !v10 )
      break;
    p_Blink = (__int64)&v10[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v10[-2].Signature && (!a2 || a2 == *(_QWORD *)(p_Blink + 16)) )
    {
      v6 = 1;
      IppUninitializeNeighbor((__int64)&v10[-2].Linkage.Blink, v11, v12);
      IppDeleteNeighbor(p_Blink, 1, v8, v9);
    }
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20LL));
}
