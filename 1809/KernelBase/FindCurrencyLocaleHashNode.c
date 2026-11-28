/*
 * XREFs of FindCurrencyLocaleHashNode @ 0x1800CC070
 * Callers:
 *     GetCurrencyPrototype @ 0x1800C48A8 (GetCurrencyPrototype.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 */

unsigned int *__fastcall FindCurrencyLocaleHashNode(wchar_t *String2)
{
  int v2; // ebx
  __int64 i; // rdi

  v2 = 0;
  if ( !word_180268478 )
    return 0LL;
  for ( i = 0LL;
        _wcsicmp((const wchar_t *)(qword_1802684A0 + 2 + 2LL * *(unsigned int *)(i + qword_180268488 + 160)), String2);
        i += 328LL )
  {
    if ( ++v2 >= (unsigned __int16)word_180268478 )
      return 0LL;
  }
  return GetNamedLocaleHashNode(
           (char *)(qword_1802684A0 + 2 + 2LL * *(unsigned int *)(328LL * v2 + qword_180268488)),
           0);
}
