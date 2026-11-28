/*
 * XREFs of IppReassemblyInterfaceCleanup @ 0x1C01783E0
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C014F2E0 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDeleteReassembly @ 0x1C0176D40 (IppDeleteReassembly.c)
 *     IppRemoveReassembly @ 0x1C01787DC (IppRemoveReassembly.c)
 */

void __fastcall IppReassemblyInterfaceCleanup(_LIST_ENTRY *a1)
{
  _LIST_ENTRY *Blink; // rsi
  _LIST_ENTRY *v3; // rsi
  KIRQL v4; // r15
  KSPIN_LOCK *v5; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  Blink = a1->Flink[2].Blink;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = Blink + 1269;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)&v3->Blink, &Enumerator);
  while ( 1 )
  {
    v6 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v3->Blink, &Enumerator);
    v7 = v6;
    if ( !v6 )
      break;
    if ( v6[2].Linkage.Blink == a1 )
    {
      IppRemoveReassembly(v3, v6);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v7[2]);
      v5 = (KSPIN_LOCK *)&v7[2];
      if ( HIDWORD(v7[2].Signature) == 1 )
      {
        v7[2].Linkage.Blink = 0LL;
        HIDWORD(v7[2].Signature) = 2;
        KeReleaseSpinLockFromDpcLevel(v5);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v5);
        IppDeleteReassembly(v7);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)&v3->Blink, &Enumerator);
  KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
}
