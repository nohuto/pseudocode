/*
 * XREFs of ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180437CC4
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802A8D38 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180436158 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180437258 (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180437E08 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180436FC0 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 */

char __fastcall IsAppNCBCapable(IBackgroundTaskCapability *pbtc, wchar_t *pszAppId)
{
  wchar_t *v4; // r8
  char v5; // si
  int fCapable; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *pszParentAppId; // [rsp+50h] [rbp+18h] BYREF

  GetParentAppId(pszAppId, 0LL, &pszParentAppId);
  v4 = pszParentAppId;
  v5 = 0;
  if ( !pszParentAppId )
    v4 = pszAppId;
  if ( pbtc->CheckBackgroundCapabilityForApplication(pbtc, 0LL, v4, BTC_REALTIME_COMMUNICATION, &fCapable) >= 0
    && fCapable )
  {
    v5 = 1;
  }
  CoTaskMemFree_0(pszParentAppId);
  return v5;
}
