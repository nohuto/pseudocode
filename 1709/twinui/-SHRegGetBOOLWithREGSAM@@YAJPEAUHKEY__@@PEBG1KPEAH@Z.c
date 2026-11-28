/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000D0DC (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001E9E4 (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x18001EA24 (-IsUserOOBE@@YA_NXZ.c)
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002A600 (-SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CDesktopPositioner@@QEAAJXZ @ 0x1800428E0 (-RuntimeClassInitialize@CDesktopPositioner@@QEAAJXZ.c)
 *     ?IsForcedFullScreenCompatModeEnabled@FullScreenPositionerHelpers@@YA_NXZ @ 0x180051B50 (-IsForcedFullScreenCompatModeEnabled@FullScreenPositionerHelpers@@YA_NXZ.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180074174 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180081414 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x1800924F8 (-s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z.c)
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x1800930A0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x1800A8278 (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x1801BC7C0 (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801FF4C0 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x18020F614 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180276A34 (-_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x18027B504 (-IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1802A5B70 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z @ 0x1802F6BC0 (-RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1803186F8 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x18031A310 (_anonymous_namespace_--IsTransparencyEnabled.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x18037C784 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180397F5C (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x1803C078C (-LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803D93A8 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x18043A888 (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x180474E14 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804972E4 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(
        HKEY key,
        const wchar_t *subKey,
        const wchar_t *value,
        __int16 regSam,
        int *data)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // ecx
  int v8; // ecx
  bool v9; // zf
  unsigned int dwType; // [rsp+40h] [rbp-18h] BYREF
  DWORD cbData[5]; // [rsp+44h] [rbp-14h] BYREF
  unsigned __int8 rgbData[4]; // [rsp+78h] [rbp+20h] BYREF

  dwType = 0;
  cbData[0] = 4;
  ValueW = RegGetValueW(key, subKey, value, ((regSam & 0x100) << 8) | 0x10000012, &dwType, rgbData, cbData);
  LOWORD(v6) = 13;
  if ( !ValueW )
  {
    if ( dwType == 4 )
    {
      if ( *(_DWORD *)rgbData <= 1u )
      {
        v8 = 0;
        v9 = *(_DWORD *)rgbData == 1;
LABEL_10:
        LOBYTE(v8) = v9;
        *data = v8;
        return 0;
      }
    }
    else if ( cbData[0] == 4 && (unsigned __int16)(*(_WORD *)rgbData - 48) <= 1u )
    {
      v8 = 0;
      v9 = *(_WORD *)rgbData == 49;
      goto LABEL_10;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW == 234 )
    ValueW = 13;
  v6 = ValueW;
  if ( ValueW > 0 )
    return (unsigned __int16)v6 | 0x80070000;
  return v6;
}
