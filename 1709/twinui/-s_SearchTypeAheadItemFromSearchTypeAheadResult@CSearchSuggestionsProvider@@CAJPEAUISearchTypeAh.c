/*
 * XREFs of ?s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAheadResult@@PEAUSEARCH_TYPEAHEAD_ITEM@@@Z @ 0x1803A5D04
 * Callers:
 *     ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x1803A5BF0 (-s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAP.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_SearchTypeAheadItemFromSearchTypeAheadResult(
        ISearchTypeAheadResult *pSearchTypeAheadResult,
        SEARCH_TYPEAHEAD_ITEM *pSearchTypeAheadItem)
{
  int v4; // esi

  memset_0((void *)pSearchTypeAheadItem, 0, sizeof(SEARCH_TYPEAHEAD_ITEM));
  v4 = pSearchTypeAheadResult->GetType(pSearchTypeAheadResult, (SEARCH_TYPEAHEAD_ITEM_TYPE *)pSearchTypeAheadItem);
  if ( v4 >= 0 )
  {
    pSearchTypeAheadResult->GetText(pSearchTypeAheadResult, &pSearchTypeAheadItem->pszItemText);
    if ( pSearchTypeAheadItem->type == STA_TYPE_RESULTSUGGESTION )
    {
      pSearchTypeAheadResult->GetTag(pSearchTypeAheadResult, &pSearchTypeAheadItem->pszItemTag);
      pSearchTypeAheadResult->GetDetailText(pSearchTypeAheadResult, &pSearchTypeAheadItem->pszItemDescription);
      pSearchTypeAheadResult->GetImageAlternateText(
        pSearchTypeAheadResult,
        &pSearchTypeAheadItem->pszImageAlternateText);
      pSearchTypeAheadResult->GetItemImageId(pSearchTypeAheadResult, &pSearchTypeAheadItem->ullImageId);
    }
  }
  return (unsigned int)v4;
}
