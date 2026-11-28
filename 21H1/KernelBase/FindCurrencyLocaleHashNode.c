/*
 * XREFs of FindCurrencyLocaleHashNode @ 0x1800D20EC
 * Callers:
 *     GetCurrencyPrototype @ 0x1800CAA28 (GetCurrencyPrototype.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18001B3C0 (GetNamedLocaleHashNode.c)
 */

__int64 __fastcall FindCurrencyLocaleHashNode(wchar_t *String2)
{
  int v2; // ebx
  __int64 i; // rdi

  v2 = 0;
  if ( !word_18028D1B8 )
    return 0LL;
  for ( i = 0LL;
        _wcsicmp((const wchar_t *)(qword_18028D1E0 + 2 + 2LL * *(unsigned int *)(i + qword_18028D1C8 + 160)), String2);
        i += 328LL )
  {
    if ( ++v2 >= (unsigned __int16)word_18028D1B8 )
      return 0LL;
  }
  return GetNamedLocaleHashNode(
           (STRSAFE_LPCWSTR)(qword_18028D1E0 + 2 + 2LL * *(unsigned int *)(328LL * v2 + qword_18028D1C8)),
           0);
}
