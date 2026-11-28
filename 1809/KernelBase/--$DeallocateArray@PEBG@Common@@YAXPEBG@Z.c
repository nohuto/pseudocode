/*
 * XREFs of ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z @ 0x1800E50D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall Common::DeallocateArray<unsigned short const *>(void *a1)
{
  if ( a1 )
    Common::GlobalHeap::Free(a1);
}
