/*
 * XREFs of IppValidatePaths @ 0x1C017EA4C
 * Callers:
 *     IppDeleteSubInterface @ 0x1C01788C8 (IppDeleteSubInterface.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     IppValidatePathUnderLock @ 0x1C0092D18 (IppValidatePathUnderLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppValidateForwardPathUnderLock @ 0x1C017E804 (IppValidateForwardPathUnderLock.c)
 */

void __fastcall IppValidatePaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  bool v4; // zf
  _DWORD *Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  v2 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1168);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  while ( 1 )
  {
    v3 = RtlEnumerateEntryHashTable(v2, &Enumerator);
    if ( !v3 )
      break;
    if ( *(_DWORD *)(a1 + 20) != LODWORD(v3[-1].Linkage.Flink) )
      IppValidatePathUnderLock((__int64)&v3[-2]);
  }
  RtlEndEnumerationHashTable(v2, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1216, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  while ( 1 )
  {
    v6 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
    v7 = v6;
    if ( !v6 )
      break;
    if ( *(_DWORD *)(a1 + 20) != HIDWORD(v6[2].Linkage.Blink) && !IppValidateForwardPathUnderLock(a1, (__int64)v6) )
    {
      LOBYTE(v7[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v7, 0LL);
      v4 = LODWORD(v7[2].Linkage.Blink) == 0;
      HIDWORD(v7[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
        KeBugCheck(0x1Cu);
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
