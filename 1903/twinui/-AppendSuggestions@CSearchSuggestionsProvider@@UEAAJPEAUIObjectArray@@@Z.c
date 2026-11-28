/*
 * XREFs of ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x180374C50
 * Callers:
 *     <none>
 * Callees:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_a95fec8a84d9c093855208333b00377e___ @ 0x1803746A8 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_a95f.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1803756D0 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

HRESULT __fastcall CSearchSuggestionsProvider::AppendSuggestions(
        CSearchSuggestionsProvider *this,
        IObjectArray *pNewSuggestions)
{
  CSearchSuggestionsProvider *v2; // rbx
  HRESULT result; // eax
  CSearchSuggestionsProvider::AppendSuggestions::__l5::<lambda_a95fec8a84d9c093855208333b00377e> func; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CSearchSuggestionsProvider *)((char *)this - 40);
  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 40));
  if ( result >= 0 )
  {
    func.__this = v2;
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_a95fec8a84d9c093855208333b00377e___(
             pNewSuggestions,
             (SEARCH_TYPEAHEAD_ITEM *)&func);
  }
  return result;
}
