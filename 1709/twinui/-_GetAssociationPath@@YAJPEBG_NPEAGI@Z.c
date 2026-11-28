/*
 * XREFs of ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x18016CC74
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18016BC30 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetAssociationPath(
        const wchar_t *pszExtOrProtocol,
        bool fIsExtension,
        wchar_t *pszPath,
        unsigned int a4)
{
  const wchar_t *v5; // r8

  v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !fIsExtension )
    v5 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  return StringCchPrintfW(pszPath, 0x104uLL, v5, pszExtOrProtocol);
}
