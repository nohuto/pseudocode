/*
 * XREFs of ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008B314
 * Callers:
 *     ?_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ @ 0x1800864F4 (-_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18008EE84 (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     ?get_Id@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180090F60 (-get_Id@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ??$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180091C48 (--$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV-$NativeString@V-$CoTaskMemPoli.c)
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x180095658 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z @ 0x1800DFC70 (-s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z.c)
 *     ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800E0A10 (-s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z.c)
 *     ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800E0F30 (-s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z.c)
 *     ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E3C80 (-get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010D490 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180125700 (-get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180126950 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180126DE0 (-_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEA.c)
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x180127114 (-_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO.c)
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x1801273F8 (-_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x1801633F0 (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 *     ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801881D0 (-GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x18020F638 (-GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::_InitializeHelper(HSTRING *this, const WCHAR *a2)
{
  unsigned __int64 v2; // rax
  HRESULT v4; // ebx
  HSTRING v5; // rcx
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( v2 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v4 = WindowsCreateString(a2, v2, &string);
    if ( v4 >= 0 )
    {
      v5 = *this;
      *this = string;
      WindowsDeleteString(v5);
    }
  }
  return (unsigned int)v4;
}
