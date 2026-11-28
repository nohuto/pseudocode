/*
 * XREFs of AllocCodePageHashTable @ 0x1800470AC
 * Callers:
 *     IsCPHashNodeLoaded @ 0x180043E0C (IsCPHashNodeLoaded.c)
 *     GetCPHashNode @ 0x180044600 (GetCPHashNode.c)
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
