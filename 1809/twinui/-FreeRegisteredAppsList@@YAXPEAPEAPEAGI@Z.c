/*
 * XREFs of ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x18041C198
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x18028C624 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z @ 0x1802A4E94 (-_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z.c)
 *     ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z @ 0x180418F40 (-IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z.c)
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x180419050 (-IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180419170 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180419330 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180419480 (-SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 *     ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18041A4D0 (-_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18041CAF4 (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x18041D5EC (-IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenAppl.c)
 *     ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18041DE18 (-_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreen.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18009D0AD (CoTaskMemFree_0.c)
 */

void __fastcall FreeRegisteredAppsList(LPVOID **a1, unsigned int a2)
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
          CoTaskMemFree_0(*v4++);
          --v5;
        }
        while ( v5 );
      }
      CoTaskMemFree_0(v2);
      *a1 = 0LL;
    }
  }
}
