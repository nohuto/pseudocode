/*
 * XREFs of ?CanAppFallbackWithoutNCB@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1804367EC
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802A8D38 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180436158 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CanAppFallbackWithoutNCB(IBackgroundTaskCapability *pbtc, const wchar_t *pszAppId)
{
  int v2; // eax
  char v3; // cl
  int fFallback; // [rsp+40h] [rbp+8h] BYREF

  v2 = pbtc->CheckBackgroundCapabilityForApplication(
         pbtc,
         0LL,
         pszAppId,
         BTC_STARTUP|BTC_GENERAL|BTC_PHONE_CALL|BTC_MEDIA_PROCESSING|BTC_DEVICE_CONNECTION_CHANGE|BTC_BLUETOOTH|BTC_IMPLICIT|BTC_IOT|BTC_CHAT_NOTIFICATION|BTC_LOCATION|BTC_DEVICE_USE|BTC_DEVICE_SERVICING|BTC_VPN_CLIENT|BTC_PUSH_NOTIFICATION|BTC_TIMER|BTC_SYSTEM_EVENT|BTC_AUDIO|0xFFF08800,
         &fFallback);
  v3 = 0;
  if ( v2 >= 0 )
    return fFallback != 0;
  return v3;
}
