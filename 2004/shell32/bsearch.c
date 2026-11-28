/*
 * XREFs of bsearch @ 0x180112B18
 * Callers:
 *     DownLevelGetParentLanguageName @ 0x1805255BC (DownLevelGetParentLanguageName.c)
 *     DownLevelLangIDToLanguageName @ 0x180525694 (DownLevelLangIDToLanguageName.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl bsearch(
        const void *Key,
        const void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  return _o_bsearch(Key, Base, NumOfElements, SizeOfElements, CompareFunction);
}
