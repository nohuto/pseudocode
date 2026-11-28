/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ @ 0x180034970
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180024F3C (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x18003488C (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18003B878 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800DEC8C (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180203DA8 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180204630 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     App_IsLFNAware @ 0x1802425EC (App_IsLFNAware.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x1803291F0 (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18032928C (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppPathReader::~CAppPathReader(CAppPathReader *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  v2 = *(HKEY *)this;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (HKEY)*((_QWORD *)this + 2);
  if ( v3 )
    RegCloseKey(v3);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
