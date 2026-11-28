/*
 * XREFs of IppReassemblyInterfaceCleanup @ 0x1C01950A0
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0177940 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppRemoveReassembly @ 0x1C00C8578 (IppRemoveReassembly.c)
 *     IppDeleteReassembly @ 0x1C00D1860 (IppDeleteReassembly.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall IppReassemblyInterfaceCleanup(_LIST_ENTRY *a1)
{
  __int64 v2; // rsi
  KIRQL v3; // r15
  KSPIN_LOCK *v4; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  v2 = (__int64)&a1->Flink[2].Blink[1269];
  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 8), &Enumerator);
  while ( 1 )
  {
    v5 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 8), &Enumerator);
    v6 = v5;
    if ( !v5 )
      break;
    if ( v5[2].Linkage.Blink == a1 )
    {
      IppRemoveReassembly(v2, (__int64)v5);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v6[2]);
      v4 = (KSPIN_LOCK *)&v6[2];
      if ( HIDWORD(v6[2].Signature) == 1 )
      {
        v6[2].Linkage.Blink = 0LL;
        HIDWORD(v6[2].Signature) = 2;
        KeReleaseSpinLockFromDpcLevel(v4);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v4);
        IppDeleteReassembly(v6);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 8), &Enumerator);
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v3);
}
