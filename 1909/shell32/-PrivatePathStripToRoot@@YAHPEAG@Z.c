/*
 * XREFs of ?PrivatePathStripToRoot@@YAHPEAG@Z @ 0x18049438C
 * Callers:
 *     ?Path_ChangeUNCToDrive@@YAJPEAGKG@Z @ 0x1804942D0 (-Path_ChangeUNCToDrive@@YAJPEAGKG@Z.c)
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1804949C0 (-_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PrivatePathStripToRoot(WCHAR *pszPath)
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
