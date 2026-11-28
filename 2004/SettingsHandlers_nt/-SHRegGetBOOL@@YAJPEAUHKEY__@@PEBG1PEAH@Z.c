/*
 * XREFs of ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18005D2E8
 * Callers:
 *     ?GetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18005FF40 (-GetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?GetValue@CNarratorHidingFeedbackBoolSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800772F0 (-GetValue@CNarratorHidingFeedbackBoolSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180078830 (-GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PE.c)
 *     ?GetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180078BF0 (-GetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PE.c)
 *     ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AF3C0 (-GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     wil::details::functor_wrapper_other__lambda_aa205c2766103f4c2cd66ffdb6558cd1__&_bool_::Run @ 0x1800B8510 (wil--details--functor_wrapper_other__lambda_aa205c2766103f4c2cd66ffdb6558cd1__-_bool_--Run.c)
 *     ?IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ @ 0x1800BDB80 (-IsMeetNowDisabledForMachineOrUserConfig@impl@@YA_NXZ.c)
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C4AE0 (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180120504 (-EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180120A00 (-get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x180120A90 (-GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801249F0 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801270D0 (-get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180129A00 (-SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180134BF8 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x180178610 (-_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 *     ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x180178C50 (-_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ.c)
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801900D0 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180190210 (-Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?IsWizardOnlyAccount@@YA_NPEBG@Z @ 0x1801E4218 (-IsWizardOnlyAccount@@YA_NPEBG@Z.c)
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x18021F784 (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180220854 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOL(HKEY a1, const WCHAR *a2, const WCHAR *a3, int *a4)
{
  LSTATUS ValueW; // eax
  int v6; // ecx
  bool v7; // zf
  __int64 result; // rax
  unsigned int v9; // [rsp+40h] [rbp-18h] BYREF
  DWORD v10; // [rsp+44h] [rbp-14h] BYREF
  DWORD v11[4]; // [rsp+48h] [rbp-10h] BYREF

  v10 = 0;
  v11[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10000012u, &v10, &v9, v11);
  v6 = 13;
  if ( ValueW )
  {
    if ( ValueW == 234 )
      ValueW = 13;
    v6 = ValueW;
  }
  else
  {
    if ( v10 == 4 )
    {
      if ( v9 > 1 )
        goto LABEL_12;
      v7 = v9 == 1;
    }
    else
    {
      if ( v11[0] != 4 || (unsigned __int16)(v9 - 48) > 1u )
        goto LABEL_12;
      ValueW = 0;
      v7 = (_WORD)v9 == 49;
    }
    LOBYTE(ValueW) = v7;
    v6 = 0;
    *a4 = ValueW;
  }
LABEL_12:
  result = (unsigned __int16)v6 | 0x80070000;
  if ( v6 <= 0 )
    return (unsigned int)v6;
  return result;
}
