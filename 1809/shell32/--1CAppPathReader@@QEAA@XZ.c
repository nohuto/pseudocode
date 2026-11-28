/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ @ 0x18002F9E8
 * Callers:
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180006840 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x18002F7DC (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18006B314 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800EC720 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180200E40 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     App_IsLFNAware @ 0x18023C27C (App_IsLFNAware.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x180323140 (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803233C4 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1804143EC (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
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
