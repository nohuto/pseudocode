/*
 * XREFs of IppGarbageCollectPaths @ 0x1C017C318
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0177330 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 */

void __fastcall IppGarbageCollectPaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *i; // rax
  __int64 v3; // rbx
  bool v4; // zf
  _DWORD *Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  for ( i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
        i;
        i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator) )
  {
    v3 = (__int64)&i[-2];
    if ( ((__int64)i[-2].Linkage.Flink->Blink[25].Flink & 1) != 0 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), i, 0LL);
      v4 = *(_DWORD *)(v3 + 80) == 0;
      *(_DWORD *)(v3 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
LABEL_20:
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 80), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(v3);
        FsbFree(v3);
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
      v4 = LODWORD(v7[2].Linkage.Blink) == 0;
      HIDWORD(v7[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
        goto LABEL_20;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v7[2].Linkage.Blink, 0xFFFFFFFF) == 1 )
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
