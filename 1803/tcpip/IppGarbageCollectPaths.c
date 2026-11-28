/*
 * XREFs of IppGarbageCollectPaths @ 0x1C014E46C
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0146710 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 */

void __fastcall IppGarbageCollectPaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *i; // rax
  __int64 p_Signature; // rbx
  bool v4; // zf
  _DWORD *Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  for ( i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
        i;
        i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator) )
  {
    p_Signature = (__int64)&i[-5].Signature;
    if ( (*(_BYTE *)(*(_QWORD *)(i[-5].Signature + 8) + 400LL) & 1) != 0 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), i, 0LL);
      v4 = *(_DWORD *)(p_Signature + 136) == 0;
      *(_DWORD *)(p_Signature + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Signature + 136), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(p_Signature);
        FsbFree(p_Signature);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1216, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  while ( 1 )
  {
    v6 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
    v7 = v6;
    if ( !v6 )
      break;
    if ( (*(_BYTE *)(*(_QWORD *)(v6[2].Signature + 8) + 400LL) & 1) != 0 )
    {
      LOBYTE(v6[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v6, 0LL);
      v4 = HIDWORD(v7[2].Linkage.Flink) == 0;
      HIDWORD(v7[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v7[2].Linkage.Flink + 1, 0xFFFFFFFF) == 1 )
      {
        Signature = (_DWORD *)v7[2].Signature;
        if ( Signature )
        {
          if ( *Signature == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)Signature);
          }
          else if ( *Signature == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)Signature);
          }
        }
        FsbFree(v7);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
