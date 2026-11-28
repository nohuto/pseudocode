/*
 * XREFs of IppSetInterfaceMtuAtDpc @ 0x1C0179B64
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0098C44 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C017C960 (IppGetNeighborFromPathUnderLock.c)
 */

void __fastcall IppSetInterfaceMtuAtDpc(KSPIN_LOCK *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  KSPIN_LOCK v5; // r14
  __int64 *i; // rcx
  unsigned int v7; // r9d
  unsigned int v8; // r8d
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v10; // rdx
  unsigned int v11; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = a2;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v5 = *a1;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 36, &LockHandle);
  while ( *((_DWORD *)a1 + 74) )
    ;
  for ( i = (__int64 *)a1[45]; i != (__int64 *)(a1 + 45); i = (__int64 *)*i )
  {
    v7 = v4;
    v8 = *(_DWORD *)(*(i - 3) + 8);
    if ( a2 <= v8 )
    {
      *((_DWORD *)i + 5) = a2;
    }
    else
    {
      *((_DWORD *)i + 5) = v8;
      v4 = v8;
      if ( v7 <= v8 )
        v4 = v7;
    }
  }
  *((_DWORD *)a1 + 95) = a2;
  *((_DWORD *)a1 + 94) = v4;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 1168), &Enumerator);
  while ( 1 )
  {
    v12 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 1168), &Enumerator);
    if ( !v12 )
      break;
    NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(&v12[-2]);
    if ( NeighborFromPathUnderLock )
    {
      if ( *(KSPIN_LOCK **)(NeighborFromPathUnderLock + 8) == a1 )
      {
        v11 = *(_DWORD *)(*(_QWORD *)(NeighborFromPathUnderLock + 16) + 84LL);
        if ( v11 < *(_DWORD *)(v10 + 92) )
        {
          *(_DWORD *)(v10 + 96) = 0;
          *(_DWORD *)(v10 + 92) = v11;
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
        }
      }
      IppDereferenceNeighbor(NeighborFromPathUnderLock);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 1168), &Enumerator);
}
