/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ @ 0x18007EF6C
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180009D80 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180048B8C (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x18007EE80 (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800FFDE4 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     _CShellExecute::_InitCommandExec_::_1_::dtor$2 @ 0x18013A456 (_CShellExecute--_InitCommandExec_--_1_--dtor$2.c)
 *     __DontUseDesktopChangeRouter_::_1_::dtor$1 @ 0x18013B272 (__DontUseDesktopChangeRouter_--_1_--dtor$1.c)
 *     _CFSDropTarget::_FilesystemAdjustedDefaultEffect_::_1_::dtor$3 @ 0x18013B4AA (_CFSDropTarget--_FilesystemAdjustedDefaultEffect_--_1_--dtor$3.c)
 *     _CShellExecute::TryRemapFileToRegisteredProgram_::_1_::dtor$0 @ 0x18013CB31 (_CShellExecute--TryRemapFileToRegisteredProgram_--_1_--dtor$0.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180226CB4 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     _CAssocShellVerbElement::WantsSkipCloudDownload_::_1_::dtor$1 @ 0x180226F1B (_CAssocShellVerbElement--WantsSkipCloudDownload_--_1_--dtor$1.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180227574 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     _CAssocShellVerbElement::_GetSupportedProtocols_::_1_::dtor$2 @ 0x1802279A8 (_CAssocShellVerbElement--_GetSupportedProtocols_--_1_--dtor$2.c)
 *     App_IsLFNAware @ 0x18026817C (App_IsLFNAware.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x18035BF9C (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     _GetAppDropTarget_::_1_::dtor$0 @ 0x18035C033 (_GetAppDropTarget_--_1_--dtor$0.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18035C048 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     _CExeDropTarget::_GetParameters_::_1_::dtor$2 @ 0x18035C3E7 (_CExeDropTarget--_GetParameters_--_1_--dtor$2.c)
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
