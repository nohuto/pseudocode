/*
 * XREFs of qsort @ 0x180106F80
 * Callers:
 *     ?_Sort@CStackComposer@@AEAAHXZ @ 0x1804E4558 (-_Sort@CStackComposer@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl qsort(
        void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  __imp_qsort(Base, NumOfElements, SizeOfElements, CompareFunction);
}
