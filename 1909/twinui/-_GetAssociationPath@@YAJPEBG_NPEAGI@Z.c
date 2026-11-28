/*
 * XREFs of ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x180403BC8
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18011DB28 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180403DE8 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetAssociationPath(const unsigned __int16 *a1, char a2, unsigned __int16 *a3)
{
  wchar_t *v4; // r8

  v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !a2 )
    v4 = (wchar_t *)L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  return StringCchPrintfW(a3, 0x104uLL, (size_t *)v4, a1);
}
