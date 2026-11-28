/*
 * XREFs of ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4
 * Callers:
 *     ?_EvaluateRelative@@YGJPBGPAGK@Z @ 0x698E061C (-_EvaluateRelative@@YGJPBGPAGK@Z.c)
 *     ?_DontUseDesktopChangeRouter@@YGHXZ @ 0x698FA83A (-_DontUseDesktopChangeRouter@@YGHXZ.c)
 *     ?_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z @ 0x699610EE (-_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AAEHXZ @ 0x699750E1 (-TryRemapFileToRegisteredProgram@CShellExecute@@AAEHXZ.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ @ 0x69A6F768 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A70658 (-_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 *     _App_IsLFNAware@4 @ 0x69AA19D1 (_App_IsLFNAware@4.c)
 *     ?GetAppDropTarget@@YGHPBGPAU_GUID@@@Z @ 0x69B5FBC7 (-GetAppDropTarget@@YGHPBGPAU_GUID@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z @ 0x69B5FDD4 (-_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z @ 0x69C09AD8 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAppPathReader::~CAppPathReader(CAppPathReader *this)
{
  if ( *(_DWORD *)this )
    RegCloseKey(*(HKEY *)this);
  if ( *((_DWORD *)this + 2) )
    RegCloseKey(*((HKEY *)this + 2));
  CoTaskMemFree(*((LPVOID *)this + 4));
}
