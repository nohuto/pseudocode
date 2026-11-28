/*
 * XREFs of FindCurrencyLocaleHashNode @ 0x1800D210C
 * Callers:
 *     GetCurrencyPrototype @ 0x1800CAA48 (GetCurrencyPrototype.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18001B4D0 (GetNamedLocaleHashNode.c)
 */

__int64 __fastcall FindCurrencyLocaleHashNode(wchar_t *String2)
{
  int v2; // ebx
  __int64 i; // rdi

  v2 = 0;
  if ( !word_18028D1F8 )
    return 0LL;
  for ( i = 0LL;
        _wcsicmp((const wchar_t *)(qword_18028D220 + 2 + 2LL * *(unsigned int *)(i + qword_18028D208 + 160)), String2);
        i += 328LL )
  {
    if ( ++v2 >= (unsigned __int16)word_18028D1F8 )
      return 0LL;
  }
  return GetNamedLocaleHashNode(
           (STRSAFE_LPCWSTR)(qword_18028D220 + 2 + 2LL * *(unsigned int *)(328LL * v2 + qword_18028D208)),
           0);
}
