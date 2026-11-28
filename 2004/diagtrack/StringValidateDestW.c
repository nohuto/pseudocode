/*
 * XREFs of StringValidateDestW @ 0x180131E14
 * Callers:
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180131D98 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringValidateDestW(STRSAFE_PCNZWCH pszDest, size_t cchDest, const size_t cchMax)
{
  HRESULT result; // eax

  result = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  return result;
}
