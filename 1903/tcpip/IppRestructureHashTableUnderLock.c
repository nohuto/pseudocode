/*
 * XREFs of IppRestructureHashTableUnderLock @ 0x1C00414B8
 * Callers:
 *     IppAllocatePathUnderLock @ 0x1C006B8AC (IppAllocatePathUnderLock.c)
 *     IppInsertNeighbor @ 0x1C0094F88 (IppInsertNeighbor.c)
 *     IppInsertReassembly @ 0x1C00C7514 (IppInsertReassembly.c)
 *     IppCreateForwardPath @ 0x1C017BB40 (IppCreateForwardPath.c)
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
