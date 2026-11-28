/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180085A3C
 * Callers:
 *     ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x18000829C (-IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ.c)
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x180013CA0 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x180026D60 (-SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x18003A810 (-s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x18003CA0C (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ @ 0x180056A24 (-IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x18005D6C0 (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x18005D704 (-IsUserOOBE@@YA_NXZ.c)
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x18005E0E0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 *     _IsUnmaximizeAppEnabled @ 0x1800B0BE4 (_IsUnmaximizeAppEnabled.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18014E644 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x18014F9C8 (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18019B450 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801AC710 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 *     ?IsFullscreenCXHRunning@@YA_NXZ @ 0x18020BA38 (-IsFullscreenCXHRunning@@YA_NXZ.c)
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802406BC (-_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x18026D2A4 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802B25E8 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x1802B44B4 (_anonymous_namespace_--IsTransparencyEnabled.c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180315658 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?IsFirstLaunch@PenSignalManagerImpl@@UEAAJPEAH@Z @ 0x180341F20 (-IsFirstLaunch@PenSignalManagerImpl@@UEAAJPEAH@Z.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x180341F78 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x1803667B8 (-LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x180378888 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x1803BEF14 (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803BEF5C (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1803E1B80 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z @ 0x1803E9938 (-ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180403C58 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(HKEY a1, const WCHAR *a2, const WCHAR *a3, __int16 a4, int *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  int v8; // ecx
  bool v9; // zf
  DWORD v10; // [rsp+40h] [rbp-18h] BYREF
  DWORD v11[5]; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0;
  v11[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, ((a4 & 0x100) << 8) | 0x10000012, &v10, &v12, v11);
  LOWORD(v6) = 13;
  if ( !ValueW )
  {
    if ( v10 == 4 )
    {
      if ( v12 <= 1 )
      {
        v8 = 0;
        v9 = v12 == 1;
LABEL_10:
        LOBYTE(v8) = v9;
        *a5 = v8;
        return 0;
      }
    }
    else if ( v11[0] == 4 && (unsigned __int16)(v12 - 48) <= 1u )
    {
      v8 = 0;
      v9 = (_WORD)v12 == 49;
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
