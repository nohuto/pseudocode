/*
 * XREFs of ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0
 * Callers:
 *     ?PathIsNotMalicious@@YAJPEBG@Z @ 0x18014DB8C (-PathIsNotMalicious@@YAJPEBG@Z.c)
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801C03BC (-_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801C0494 (-_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x1801CCAE8 (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18026CDB8 (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18026DD2C (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x1802B3564 (_lambda_d0d4885b4db0f1d87579338575be7984_--operator().c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x180355B24 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803ACE3C (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x1804123DC (-_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z.c)
 *     ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAI@Z @ 0x180434974 (-_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPA.c)
 *     ?_GetApplicationName@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x18043DA78 (-_GetApplicationName@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x18043DB94 (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x18043E0B0 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ.c)
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x180448A1C (-GetCloudExperienceHostResult@@YA-AW4CloudExperienceHostResult@@XZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SHRegGetStringEx(
        HKEY hkey,
        const wchar_t *pwszSubKey,
        const wchar_t *pwszValue,
        DWORD srrf,
        wchar_t *pwszData,
        unsigned int cchData)
{
  unsigned int v6; // ebx
  HRESULT result; // eax

  v6 = cchData;
  if ( cchData > 0x7FFFFFFF )
  {
    result = 534;
  }
  else
  {
    cchData *= 2;
    result = RegGetValueW(hkey, pwszSubKey, pwszValue, srrf, 0LL, pwszData, &cchData);
  }
  if ( result )
  {
    if ( v6 )
      *pwszData = 0;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
