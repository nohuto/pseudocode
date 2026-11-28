/*
 * XREFs of ?SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x180375450
 * Callers:
 *     <none>
 * Callees:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_aec159daf75c9a566e43618f77172940___ @ 0x180374770 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_aec1.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1803756D0 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

HRESULT __fastcall CSearchSuggestionsProvider::SetSuggestions(
        CSearchSuggestionsProvider *this,
        IObjectArray *pSuggestions)
{
  CSearchSuggestionsProvider *v2; // rbx
  HRESULT result; // eax
  CSearchSuggestionsProvider::SetSuggestions::__l5::<lambda_aec159daf75c9a566e43618f77172940> func; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CSearchSuggestionsProvider *)((char *)this - 40);
  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 40));
  if ( result >= 0 )
  {
    func.__this = v2;
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_aec159daf75c9a566e43618f77172940___(
             pSuggestions,
             (SEARCH_TYPEAHEAD_ITEM *)&func);
  }
  return result;
}
