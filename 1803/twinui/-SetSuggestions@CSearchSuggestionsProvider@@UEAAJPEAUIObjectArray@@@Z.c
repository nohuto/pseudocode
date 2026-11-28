/*
 * XREFs of ?SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1802F3DC0
 * Callers:
 *     <none>
 * Callees:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_1c0294cfe30184ca392c593963e573a4___ @ 0x1802F312C (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_1c02.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1802F4020 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::SetSuggestions(
        CSearchSuggestionsProvider *this,
        struct IObjectArray *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  char *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 40;
  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 40));
  if ( (int)result >= 0 )
  {
    v5 = v2;
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_1c0294cfe30184ca392c593963e573a4___(
             a2,
             (__int64)&v5);
  }
  return result;
}
