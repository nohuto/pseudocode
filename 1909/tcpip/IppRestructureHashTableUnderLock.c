/*
 * XREFs of IppRestructureHashTableUnderLock @ 0x1C00665C8
 * Callers:
 *     IppAllocatePathUnderLock @ 0x1C006C73C (IppAllocatePathUnderLock.c)
 *     IppInsertNeighbor @ 0x1C0096658 (IppInsertNeighbor.c)
 *     IppInsertReassembly @ 0x1C00C9BC4 (IppInsertReassembly.c)
 *     IppCreateForwardPath @ 0x1C017B530 (IppCreateForwardPath.c)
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
