/*
 * XREFs of ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x18039ADCC
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1800A6570 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetAssociationPath(const unsigned __int16 *a1, char a2, unsigned __int16 *a3)
{
  const unsigned __int16 *v4; // r8

  v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !a2 )
    v4 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  return StringCchPrintfW(a3, 260LL, v4, a1);
}
