/*
 * XREFs of ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803EF2D0
 * Callers:
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x1800FF648 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180105FF0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180107338 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x180152E04 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180254610 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x18028BF30 (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x18028F39C (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x180290244 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x180311078 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x18035A33C (--0SettingsUI@@QEAA@XZ.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x18035AAFC (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x18035DFB0 (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x18035E74C (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x180361960 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x180361E4C (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180371AE8 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x18038733C (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C1DCC (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C24FC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1803DE2AC (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x18043A030 (--0PermissionsUI@@QEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x18043A9FC (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ReleaseSRWLockExclusive_0 @ 0x18009CF39 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x18009CF51 (AcquireSRWLockExclusive_0.c)
 *     TlsAlloc_0 @ 0x18009CF5D (TlsAlloc_0.c)
 *     TlsFree_0 @ 0x18009CFB1 (TlsFree_0.c)
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x180359D9C (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1803EF6CC (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x1803EF7D8 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1803EF85C (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

__int64 __fastcall CDUIResourceManager::InitThread(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  int inited; // edi
  DWORD v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // edx

  AcquireSRWLockExclusive_0((PSRWLOCK)a1);
  if ( !*(_DWORD *)(a1 + 12) )
  {
    LOBYTE(v4) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, v4);
    if ( inited < 0 )
      goto LABEL_17;
    inited = CDUIResourceManager::_RegisterElements((CDUIResourceManager *)a1);
    if ( inited < 0 )
      goto LABEL_7;
    v6 = TlsAlloc_0();
    inited = 0;
    *(_DWORD *)(a1 + 16) = v6;
    if ( v6 == -1 )
    {
      inited = -2147467259;
      CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, *(_DWORD *)(a1 + 56));
    }
    if ( inited < 0 )
    {
LABEL_7:
      UnInitProcessPriv(&_ImageBase);
      goto LABEL_17;
    }
  }
  inited = InitThread(a2);
  if ( inited < 0 )
    goto LABEL_20;
  inited = CDUIResourceManager::_InitParserForThread((CDUIResourceManager *)a1);
  if ( inited < 0 )
    UnInitThread(v7);
  else
    ++*(_DWORD *)(a1 + 12);
  if ( inited >= 0 )
  {
    SHKeepDUIInitializedForThread(a2);
  }
  else
  {
LABEL_20:
    if ( !*(_DWORD *)(a1 + 12) )
    {
      TlsFree_0(*(_DWORD *)(a1 + 16));
      v8 = *(_DWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 16) = -1;
      CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, v8);
      UnInitProcessPriv(&_ImageBase);
    }
  }
LABEL_17:
  ReleaseSRWLockExclusive_0((PSRWLOCK)a1);
  return (unsigned int)inited;
}
