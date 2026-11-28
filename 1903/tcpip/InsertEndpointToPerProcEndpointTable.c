/*
 * XREFs of InsertEndpointToPerProcEndpointTable @ 0x1C0080340
 * Callers:
 *     InetReplacePortEndpoint @ 0x1C0080168 (InetReplacePortEndpoint.c)
 *     InsertEndpointInAssignment @ 0x1C0080258 (InsertEndpointInAssignment.c)
 * Callees:
 *     ComputeHashKey @ 0x1C01BF510 (ComputeHashKey.c)
 */

char __fastcall InsertEndpointToPerProcEndpointTable(__int64 a1, __int64 a2)
{
  char *PoolWithTag; // rax
  unsigned __int64 v4; // rbx
  unsigned int v5; // esi

  LODWORD(PoolWithTag) = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    v4 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
    v5 = ComputeHashKey(
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 18),
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 20),
           *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 24));
    PoolWithTag = (char *)RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16), v5, 0LL);
    if ( !PoolWithTag )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
      if ( PoolWithTag )
      {
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 2) = 0LL;
        *((_QWORD *)PoolWithTag + 3) = 0LL;
        *(_QWORD *)PoolWithTag = v4;
        LOBYTE(PoolWithTag) = RtlInsertEntryHashTable(
                                *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16),
                                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(PoolWithTag + 8),
                                v5,
                                0LL);
      }
    }
  }
  return (char)PoolWithTag;
}
