/*
 * XREFs of IppCommitSetAllSubInterfaceParameters @ 0x1C0178C4C
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C01781F0 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C00402E8 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IppReconnectSubInterface @ 0x1C009BBF8 (IppReconnectSubInterface.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C017A930 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C017CF70 (IppGetNeighborFromPathUnderLock.c)
 */

__int64 __fastcall IppCommitSetAllSubInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  bool v2; // zf
  unsigned int *v4; // r14
  KSPIN_LOCK *v5; // rsi
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  unsigned int v7; // ebx
  KSPIN_LOCK v8; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbx
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+28h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+58h] [rbp+7h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+70h] [rbp+1Fh] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = *(_DWORD *)(a1 + 48) == 4;
  v4 = *(unsigned int **)(a1 + 32);
  v5 = *(KSPIN_LOCK **)(v1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v16, 0, sizeof(v16));
  if ( v2 )
  {
    KeAcquireInStackQueuedSpinLock(v5 + 48, &LockHandle);
    while ( *((_DWORD *)v5 + 98) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v5 + 36, &v16);
    while ( *((_DWORD *)v5 + 74) )
      ;
    IppReconnectSubInterface((_LIST_ENTRY *)v1, 1);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v16);
    p_LockHandle = &LockHandle;
LABEL_19:
    KeReleaseInStackQueuedSpinLock(p_LockHandle);
    goto LABEL_20;
  }
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock(v5 + 36, &v16);
    while ( *((_DWORD *)v5 + 74) )
      ;
    v7 = *(_DWORD *)(v1 + 84);
    *(_DWORD *)(v1 + 80) = *v4;
    *(_DWORD *)(v1 + 84) = *v4;
    IppUpdateInterfaceMtuUnderLock(v5);
    KeReleaseInStackQueuedSpinLock(&v16);
    if ( v7 > *v4 )
    {
      v8 = *v5;
      memset(&v18, 0, sizeof(v18));
      memset(&Enumerator, 0, sizeof(Enumerator));
      RtlAcquireScalableWriteLock(v8 + 768, &v18);
      v9 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 + 1168);
      RtlInitEnumerationHashTable(v9, &Enumerator);
      while ( 1 )
      {
        v14 = RtlEnumerateEntryHashTable(v9, &Enumerator);
        if ( !v14 )
          break;
        NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(&v14[-2]);
        if ( NeighborFromPathUnderLock )
        {
          v12 = *(_QWORD *)(NeighborFromPathUnderLock + 16);
          if ( v12 == v1 )
          {
            v13 = *(_DWORD *)(v12 + 84);
            if ( *(_DWORD *)(v11 + 92) > v13 )
            {
              *(_DWORD *)(v11 + 96) = 0;
              *(_DWORD *)(v11 + 92) = v13;
              _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
            }
          }
          IppDereferenceNeighbor(NeighborFromPathUnderLock);
        }
      }
      RtlEndEnumerationHashTable(v9, &Enumerator);
      p_LockHandle = &v18;
      goto LABEL_19;
    }
  }
LABEL_20:
  result = IppDereferenceSubInterface((volatile signed __int32 *)v1);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
