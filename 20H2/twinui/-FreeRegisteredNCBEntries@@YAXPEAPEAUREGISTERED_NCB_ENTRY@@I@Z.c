/*
 * XREFs of ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1804020E4
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x18027A08C (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ??_GCAppListHelper@@AEAAPEAXI@Z @ 0x18027AEAC (--_GCAppListHelper@@AEAAPEAXI@Z.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x1804018D4 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1804028A8 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x1804035D8 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800B783D (CoTaskMemFree_0.c)
 */

void __fastcall FreeRegisteredNCBEntries(LPVOID **a1, unsigned int a2)
{
  LPVOID *v2; // rbx
  LPVOID *v4; // rsi
  __int64 v5; // rbp

  if ( a1 )
  {
    v2 = *a1;
    if ( *a1 )
    {
      if ( a2 )
      {
        v4 = *a1;
        v5 = a2;
        do
        {
          CoTaskMemFree_0(*v4);
          v4 += 5;
          --v5;
        }
        while ( v5 );
      }
      CoTaskMemFree_0(v2);
      *a1 = 0LL;
    }
  }
}
