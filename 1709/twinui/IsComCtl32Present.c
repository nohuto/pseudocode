/*
 * XREFs of IsComCtl32Present @ 0x1800F3D48
 * Callers:
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x18016EBBC (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802B86F8 (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x1802BB6D4 (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x180365394 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x1803AA9A0 (--0SettingsUI@@QEAA@XZ.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x1803ADF5C (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x1803B13E8 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x18040A640 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1804625D4 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x1804B023C (--0PermissionsUI@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800F59A0 (ApiSetQueryApiSetPresence_0.c)
 */

unsigned __int8 __fastcall IsComCtl32Present()
{
  unsigned __int8 result; // al
  unsigned __int8 Present; // [rsp+30h] [rbp+8h] BYREF

  if ( ApiSetExists_ext_ms_win_shell_comctl32_l1_1_0 == 1 )
    return 1;
  if ( ApiSetExists_ext_ms_win_shell_comctl32_l1_1_0 == 2 )
    return 0;
  Present = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(&ApiSetName_ext_ms_win_shell_comctl32_l1_1_0, &Present) < 0 )
    return 0;
  result = Present;
  ApiSetExists_ext_ms_win_shell_comctl32_l1_1_0 = 2 - (Present != 0);
  return result;
}
