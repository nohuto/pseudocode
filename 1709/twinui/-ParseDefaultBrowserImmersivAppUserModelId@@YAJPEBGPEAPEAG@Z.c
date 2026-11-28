/*
 * XREFs of ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x180482E00
 * Callers:
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803A9470 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1803A9740 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180482DDC (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ParseDefaultBrowserImmersivAppUserModelId(wchar_t *pszImmersiveAppId, wchar_t **ppszDesktopAppId)
{
  unsigned int v4; // ebx

  *ppszDesktopAppId = 0LL;
  v4 = -2147024809;
  if ( IsDefaultBrowserImmersiveAppUserModelId(pszImmersiveAppId) )
    return (unsigned int)ParseAppUserModelId(pszImmersiveAppId, 0LL, ppszDesktopAppId);
  return v4;
}
