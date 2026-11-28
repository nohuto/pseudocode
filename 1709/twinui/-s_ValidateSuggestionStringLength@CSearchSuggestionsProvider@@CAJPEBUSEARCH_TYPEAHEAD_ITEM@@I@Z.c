/*
 * XREFs of ?s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CAJPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1803A5DBC
 * Callers:
 *     ?UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1803A5780 (-UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_ValidateSuggestionStringLength(
        const SEARCH_TYPEAHEAD_ITEM *rgSuggestions,
        unsigned int cSuggestions)
{
  int v3; // r9d
  unsigned int v4; // r10d
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  const wchar_t *v8; // rdx
  unsigned __int64 v9; // rax
  const wchar_t *c_rgFieldsToValidate[4]; // [rsp+0h] [rbp-38h]

  v3 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= cSuggestions )
      break;
    v6 = 0LL;
    v7 = (unsigned __int64)v4 << 6;
    c_rgFieldsToValidate[0] = *(const wchar_t **)((char *)&rgSuggestions->pszItemText + v7);
    c_rgFieldsToValidate[1] = *(const wchar_t **)((char *)&rgSuggestions->pszItemDescription + v7);
    c_rgFieldsToValidate[2] = *(const wchar_t **)((char *)&rgSuggestions->pszImageAlternateText + v7);
    c_rgFieldsToValidate[3] = *(const wchar_t **)((char *)&rgSuggestions->pszUpdateQueryString + v7);
    while ( v3 >= 0 && v6 < 4 )
    {
      v8 = c_rgFieldsToValidate[v6];
      if ( !v8 )
        goto LABEL_9;
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      v3 = -2147024809;
      if ( v9 <= 0x200 )
LABEL_9:
        v3 = 0;
      ++v6;
    }
    ++v4;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
