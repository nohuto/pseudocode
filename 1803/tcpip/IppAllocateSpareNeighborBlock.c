/*
 * XREFs of IppAllocateSpareNeighborBlock @ 0x1C016D1CC
 * Callers:
 *     IppInitiateNeighborOffload @ 0x1C016D294 (IppInitiateNeighborOffload.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C016D418 (IppInitiateNeighborOffloadHelper.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

char __fastcall IppAllocateSpareNeighborBlock(_SLIST_HEADER *a1)
{
  PVOID PoolWithTag; // rax
  PVOID v3; // rbx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xFCuLL, 0x6F705049u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xFCuLL);
    *(_BYTE *)v3 = 4;
    *((_WORD *)v3 + 1) = 252;
    ExpInterlockedPushEntrySList(a1 + 8, (PSLIST_ENTRY)v3 + 2);
    LOBYTE(PoolWithTag) = 1;
  }
  return (char)PoolWithTag;
}
