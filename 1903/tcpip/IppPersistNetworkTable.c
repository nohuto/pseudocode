/*
 * XREFs of IppPersistNetworkTable @ 0x1C00CC8DC
 * Callers:
 *     IppTimeout @ 0x1C006C640 (IppTimeout.c)
 *     IppUpdateNetworkStateWorker @ 0x1C009C140 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C0189C70 (IpNlpFeatureFallbackFlush.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0098DB4 (IppDeferNetworkStateUpdateProcessing.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void IppPersistNetworkTable()
{
  KIRQL v0; // bl
  int Signature; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax
  LIST_ENTRY Linkage; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-38h] BYREF

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_1C020ADB8);
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( dword_1C020ADB0 )
  {
    RtlInitEnumerationHashTable(&HashTable, &Enumerator);
    while ( 1 )
    {
      v2 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
      if ( !v2 )
        break;
      if ( BYTE4(v2[1].Signature) )
      {
        Signature = v2[1].Signature;
        Linkage = v2[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1);
      }
    }
    RtlEndEnumerationHashTable(&HashTable, &Enumerator);
  }
  KeReleaseSpinLock(&qword_1C020ADB8, v0);
}
