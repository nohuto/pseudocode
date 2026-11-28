/*
 * XREFs of std::find_if_unsigned_short_const_____ptr64_const_____ptr64__lambda_b8130431af8057f6174a66e28946f6db___ @ 0x1800791E8
 * Callers:
 *     ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x180229924 (-_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

LPCWCH *__fastcall std::find_if_unsigned_short_const_____ptr64_const_____ptr64__lambda_b8130431af8057f6174a66e28946f6db___(
        LPCWCH *a1,
        LPCWCH *a2,
        HSTRING *a3)
{
  LPCWCH *i; // rdi
  const WCHAR *StringRawBuffer; // rax

  for ( i = a1; i != a2; ++i )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*a3, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, *i, -1, 1) == 2 )
      break;
  }
  return i;
}
