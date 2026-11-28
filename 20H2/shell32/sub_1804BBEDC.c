/*
 * XREFs of sub_1804BBEDC @ 0x1804BBEDC
 * Callers:
 *     sub_1804BBE20 @ 0x1804BBE20 (sub_1804BBE20.c)
 *     sub_1804BC518 @ 0x1804BC518 (sub_1804BC518.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BBEDC(WCHAR *pszPath)
{
  WCHAR *i; // rbx

  for ( i = pszPath; ; pszPath = i )
  {
    if ( PathIsRootW(pszPath) )
      return 1LL;
    if ( !PathRemoveFileSpecW(i) )
      break;
  }
  return 0LL;
}
