/*
 * XREFs of IpNlpFeatureFallbackFlush @ 0x1C0189C70
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C009C204 (IppLocalityDereferenceGlobal.c)
 *     IppPersistNetworkTable @ 0x1C00CC8DC (IppPersistNetworkTable.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall IpNlpFeatureFallbackFlush(int a1)
{
  KIRQL v1; // bl
  _LIST_ENTRY *Blink; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  if ( !a1 && RoReferenceEx(&dword_1C020AD60) )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_1C020ADB8);
    memset(&Enumerator, 0, sizeof(Enumerator));
    if ( dword_1C020ADB0 )
    {
      RtlInitEnumerationHashTable(&HashTable, &Enumerator);
      while ( 1 )
      {
        v3 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
        if ( !v3 )
          break;
        Blink = v3[3].Linkage.Blink;
        if ( Blink )
        {
          HIDWORD(Blink->Blink) = 0;
          LOBYTE(Blink[1].Flink) &= ~1u;
          LODWORD(Blink->Blink) = 0;
          HIDWORD(Blink->Flink) = 0;
        }
      }
      RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    }
    KeReleaseSpinLock(&qword_1C020ADB8, v1);
    IppPersistNetworkTable();
    IppLocalityDereferenceGlobal();
  }
}
