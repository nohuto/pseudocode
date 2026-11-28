/*
 * XREFs of IppRestructureHashTableUnderLock @ 0x1C00A368C
 * Callers:
 *     IppInsertNeighbor @ 0x1C00A33B0 (IppInsertNeighbor.c)
 *     IppInsertReassembly @ 0x1C00D0DC0 (IppInsertReassembly.c)
 *     IppCreateForwardPath @ 0x1C017A060 (IppCreateForwardPath.c)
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
