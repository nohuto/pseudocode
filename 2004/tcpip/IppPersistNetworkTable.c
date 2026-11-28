/*
 * XREFs of IppPersistNetworkTable @ 0x1C009D4F4
 * Callers:
 *     IppTimeout @ 0x1C0031150 (IppTimeout.c)
 *     IppUpdateNetworkStateWorker @ 0x1C005B910 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C0169880 (IpNlpFeatureFallbackFlush.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0081918 (IppDeferNetworkStateUpdateProcessing.c)
 */

void IppPersistNetworkTable()
{
  KIRQL v0; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v1; // rax
  int Signature; // edx
  LIST_ENTRY Linkage; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-38h] BYREF

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_1C0206F28);
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( dword_1C0206F20 )
  {
    RtlInitEnumerationHashTable(&HashTable, &Enumerator);
    while ( 1 )
    {
      v1 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
      if ( !v1 )
        break;
      if ( BYTE4(v1[1].Signature) )
      {
        Signature = v1[1].Signature;
        Linkage = v1[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1);
      }
    }
    RtlEndEnumerationHashTable(&HashTable, &Enumerator);
  }
  KeReleaseSpinLock(&qword_1C0206F28, v0);
}
