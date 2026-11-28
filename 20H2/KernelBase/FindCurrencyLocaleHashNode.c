/*
 * XREFs of FindCurrencyLocaleHashNode @ 0x1800F4A4C
 * Callers:
 *     GetCurrencyPrototype @ 0x1800ED388 (GetCurrencyPrototype.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18001CB40 (GetNamedLocaleHashNode.c)
 */

__int64 __fastcall FindCurrencyLocaleHashNode(wchar_t *String2)
{
  int v2; // ebx
  __int64 i; // rdi

  v2 = 0;
  if ( !word_1802B9278 )
    return 0LL;
  for ( i = 0LL;
        _wcsicmp((const wchar_t *)(qword_1802B92A0 + 2 + 2LL * *(unsigned int *)(i + qword_1802B9288 + 160)), String2);
        i += 328LL )
  {
    if ( ++v2 >= (unsigned __int16)word_1802B9278 )
      return 0LL;
  }
  return GetNamedLocaleHashNode(
           (STRSAFE_LPCWSTR)(qword_1802B92A0 + 2 + 2LL * *(unsigned int *)(328LL * v2 + qword_1802B9288)),
           0);
}
