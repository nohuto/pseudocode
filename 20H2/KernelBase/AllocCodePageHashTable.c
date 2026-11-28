/*
 * XREFs of AllocCodePageHashTable @ 0x180050924
 * Callers:
 *     IsCPHashNodeLoaded @ 0x18004E85C (IsCPHashNodeLoaded.c)
 *     GetCPHashNode @ 0x18004ECA0 (GetCPHashNode.c)
 * Callees:
 *     <none>
 */

PVOID AllocCodePageHashTable()
{
  PVOID Heap; // rbx

  Heap = 0LL;
  if ( !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    Heap = TblPtrs;
    if ( !TblPtrs )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
      TblPtrs = Heap;
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return Heap;
}
