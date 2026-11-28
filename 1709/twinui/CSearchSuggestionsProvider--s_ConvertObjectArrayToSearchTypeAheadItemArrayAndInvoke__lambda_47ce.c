/*
 * XREFs of CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_47ce1eee3e1af3055c85255f4efdb1a0___ @ 0x1803A4B14
 * Callers:
 *     ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1803A4F30 (-AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     _lambda_47ce1eee3e1af3055c85255f4efdb1a0_::operator() @ 0x1803A4DF4 (_lambda_47ce1eee3e1af3055c85255f4efdb1a0_--operator().c)
 *     ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x1803A5BF0 (-s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAP.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_47ce1eee3e1af3055c85255f4efdb1a0___(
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
    v5 = lambda_47ce1eee3e1af3055c85255f4efdb1a0_::operator()(func, (unsigned int)spItems._obj);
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
