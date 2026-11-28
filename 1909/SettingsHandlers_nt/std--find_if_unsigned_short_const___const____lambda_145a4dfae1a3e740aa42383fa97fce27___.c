/*
 * XREFs of std::find_if_unsigned_short_const___const____lambda_145a4dfae1a3e740aa42383fa97fce27___ @ 0x18008CB20
 * Callers:
 *     ?_IsImeLocaleRegionalVariant@CLanguagesHubData@@IEAA_NPEBG@Z @ 0x18008DC00 (-_IsImeLocaleRegionalVariant@CLanguagesHubData@@IEAA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

LPCWCH *__fastcall std::find_if_unsigned_short_const___const____lambda_145a4dfae1a3e740aa42383fa97fce27___(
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
