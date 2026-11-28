/*
 * XREFs of IppCommitSetAllSubInterfaceParameters @ 0x1C0177210
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C01767E0 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppReconnectSubInterface @ 0x1C00A23E8 (IppReconnectSubInterface.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C0178CA8 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C017B194 (IppGetNeighborFromPathUnderLock.c)
 */

__int64 __fastcall IppCommitSetAllSubInterfaceParameters(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int *v3; // r14
  KSPIN_LOCK *v4; // rsi
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  unsigned int v6; // ebx
  KSPIN_LOCK v7; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rbx
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+28h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp+17h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+80h] [rbp+2Fh] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(unsigned int **)(a1 + 32);
  v4 = *(KSPIN_LOCK **)(v2 + 8);
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    KeAcquireInStackQueuedSpinLock(v4 + 48, &LockHandle);
    while ( *((_DWORD *)v4 + 98) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v4 + 36, &v15);
    while ( *((_DWORD *)v4 + 74) )
      ;
    IppReconnectSubInterface(v2, 1);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v15);
    p_LockHandle = &LockHandle;
LABEL_19:
    KeReleaseInStackQueuedSpinLock(p_LockHandle);
    goto LABEL_20;
  }
  if ( v3 )
  {
    KeAcquireInStackQueuedSpinLock(v4 + 36, &v15);
    while ( *((_DWORD *)v4 + 74) )
      ;
    v6 = *(_DWORD *)(v2 + 84);
    *(_DWORD *)(v2 + 80) = *v3;
    *(_DWORD *)(v2 + 84) = *v3;
    IppUpdateInterfaceMtuUnderLock(v4);
    KeReleaseInStackQueuedSpinLock(&v15);
    if ( v6 > *v3 )
    {
      v7 = *v4;
      RtlAcquireScalableWriteLock(*v4 + 768, &v18);
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 1168);
      RtlInitEnumerationHashTable(v8, &Enumerator);
      while ( 1 )
      {
        v13 = RtlEnumerateEntryHashTable(v8, &Enumerator);
        if ( !v13 )
          break;
        NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(&v13[-2]);
        if ( NeighborFromPathUnderLock )
        {
          v11 = *(_QWORD *)(NeighborFromPathUnderLock + 16);
          if ( v11 == v2 )
          {
            v12 = *(_DWORD *)(v11 + 84);
            if ( *(_DWORD *)(v10 + 92) > v12 )
            {
              *(_DWORD *)(v10 + 92) = v12;
              *(_DWORD *)(v10 + 96) = 0;
              _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
            }
          }
          IppDereferenceNeighbor(NeighborFromPathUnderLock);
        }
      }
      RtlEndEnumerationHashTable(v8, &Enumerator);
      p_LockHandle = &v18;
      goto LABEL_19;
    }
  }
LABEL_20:
  result = IppDereferenceSubInterface((volatile signed __int32 *)v2);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
