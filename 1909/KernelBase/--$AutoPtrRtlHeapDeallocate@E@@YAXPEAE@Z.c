/*
 * XREFs of ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x18007CA3C
 * Callers:
 *     ??1?$AutoPtrRtlHeap@E@@QEAA@XZ @ 0x180023A70 (--1-$AutoPtrRtlHeap@E@@QEAA@XZ.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800DC1F4 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AutoPtrRtlHeapDeallocate<unsigned char>(void *a1)
{
  BOOLEAN result; // al

  if ( a1 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
