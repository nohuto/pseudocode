/*
 * XREFs of SHCLSIDFromString @ 0x1800B2F00
 * Callers:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800B2A30 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800B2F3C (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800E8DA0 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?CreateInstance@CInstClassFactoryOld@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180110A40 (-CreateInstance@CInstClassFactoryOld@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetSetCLSID @ 0x180192E28 (SHGetSetCLSID.c)
 *     ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180199570 (-CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801BF050 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1801C6B88 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 *     SHCLSIDFromStringEx @ 0x1801F7D74 (SHCLSIDFromStringEx.c)
 *     ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x18021C398 (-_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18025363C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180263E00 (-_PumpForCache@@YAXPEBG@Z.c)
 *     SHCoCreateInstanceWorker @ 0x1802640D0 (SHCoCreateInstanceWorker.c)
 *     SHExtCoCreateInstanceString @ 0x180264288 (SHExtCoCreateInstanceString.c)
 *     SHPinDllOfCLSIDStr @ 0x18026440C (SHPinDllOfCLSIDStr.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026FE78 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180270B64 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x1802710D4 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180275F10 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18027D034 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x18030B4C4 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x180313B30 (-ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180367190 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803BA724 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1803C4AC4 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x1803F2040 (-LayoutInitialized@CXElementModuleInner@@UEAAJXZ.c)
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804C1840 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804C1CA0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1804F6090 (-_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCLSIDFromString(PCWSTR psz, CLSID *pclsid)
{
  *pclsid = GUID_NULL;
  if ( psz )
    return (unsigned int)GUIDFromStringW(psz, pclsid) == 0 ? 0x800401F3 : 0;
  else
    return 0;
}
