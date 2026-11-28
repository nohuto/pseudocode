/*
 * XREFs of CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_a95fec8a84d9c093855208333b00377e___ @ 0x1803746A8
 * Callers:
 *     ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x180374C50 (-AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     _lambda_a95fec8a84d9c093855208333b00377e_::operator() @ 0x180374A84 (_lambda_a95fec8a84d9c093855208333b00377e_--operator().c)
 *     ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x18037593C (-s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAP.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_a95fec8a84d9c093855208333b00377e___(
        IObjectArray *pSuggestions,
        SEARCH_TYPEAHEAD_ITEM *func)
{
  int v3; // eax
  SEARCH_TYPEAHEAD_ITEM *obj; // rbx
  unsigned int v5; // ebp
  __int64 v6; // rsi
  LPVOID *p_pszItemTag; // rdi
  unsigned int cItems; // [rsp+50h] [rbp+18h] BYREF
  CCoTaskMemPtr<SEARCH_TYPEAHEAD_ITEM> spItems; // [rsp+58h] [rbp+20h] BYREF

  spItems._obj = 0LL;
  v3 = CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray(pSuggestions, &spItems._obj, &cItems);
  obj = spItems._obj;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = cItems;
    v5 = lambda_a95fec8a84d9c093855208333b00377e_::operator()(func, (unsigned int)spItems._obj);
    if ( (_DWORD)v6 )
    {
      p_pszItemTag = (LPVOID *)&obj->pszItemTag;
      do
      {
        CoTaskMemFree(p_pszItemTag[1]);
        CoTaskMemFree(*p_pszItemTag);
        CoTaskMemFree(p_pszItemTag[2]);
        CoTaskMemFree(p_pszItemTag[3]);
        CoTaskMemFree(p_pszItemTag[6]);
        p_pszItemTag += 8;
        --v6;
      }
      while ( v6 );
    }
  }
  CoTaskMemFree((LPVOID)obj);
  return v5;
}
