/*
 * XREFs of ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1803FE9F8
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18011CD28 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEC18 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetAssociationPath(
        const wchar_t *extOrProtocol,
        bool isFileExtension,
        wchar_t *path,
        unsigned int a4)
{
  wchar_t *v5; // r8

  v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !isFileExtension )
    v5 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  return StringCchPrintfW(path, 0x104uLL, v5, extOrProtocol);
}
