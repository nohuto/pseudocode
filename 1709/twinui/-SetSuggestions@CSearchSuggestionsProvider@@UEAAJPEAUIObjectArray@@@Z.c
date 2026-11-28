/*
 * XREFs of ?SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1803A5740
 * Callers:
 *     <none>
 * Callees:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_1c0294cfe30184ca392c593963e573a4___ @ 0x1803A4A74 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_1c02.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1803A59B0 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

HRESULT __fastcall CSearchSuggestionsProvider::SetSuggestions(
        CSearchSuggestionsProvider *this,
        IObjectArray *pSuggestions)
{
  CSearchSuggestionsProvider *v2; // rbx
  HRESULT result; // eax
  CSearchSuggestionsProvider::SetSuggestions::__l5::<lambda_1c0294cfe30184ca392c593963e573a4> func; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CSearchSuggestionsProvider *)((char *)this - 40);
  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 40));
  if ( result >= 0 )
  {
    func.__this = v2;
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_1c0294cfe30184ca392c593963e573a4___(
             pSuggestions,
             (SEARCH_TYPEAHEAD_ITEM *)&func);
  }
  return result;
}
