/*
 * XREFs of IppRestructureHashTableUnderLock @ 0x1C008BBF8
 * Callers:
 *     IppInsertNeighbor @ 0x1C008BA68 (IppInsertNeighbor.c)
 *     IppCreateForwardPath @ 0x1C014D0D4 (IppCreateForwardPath.c)
 *     IppInsertReassembly @ 0x1C016A910 (IppInsertReassembly.c)
 * Callees:
 *     <none>
 */

char __fastcall IppRestructureHashTableUnderLock(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG v2; // eax
  int v3; // edi

  v2 = 4 * HashTable->NonEmptyBuckets;
  v3 = 8;
  if ( HashTable->NumEntries > v2 )
  {
    do
    {
      LOBYTE(v2) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)v2 )
        break;
      --v3;
      v2 = 4 * HashTable->NonEmptyBuckets;
      if ( HashTable->NumEntries <= v2 )
        break;
    }
    while ( v3 );
  }
  return v2;
}
