/*
 * XREFs of ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1804368FC
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802A8D38 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z @ 0x1802C1664 (-_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z.c)
 *     ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z @ 0x1804336C0 (-IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z.c)
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1804337D0 (-IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x1804338F0 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180433AB0 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x180433C00 (-SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 *     ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180434C58 (-_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180437258 (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x180437D48 (-IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenAppl.c)
 *     ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180438574 (-_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreen.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 */

void __fastcall FreeRegisteredAppsList(LPVOID **prgpszAppList, unsigned int cAppList)
{
  LPVOID *v2; // rbx
  LPVOID *v4; // rsi
  __int64 v5; // rbp

  if ( prgpszAppList )
  {
    v2 = *prgpszAppList;
    if ( *prgpszAppList )
    {
      if ( cAppList )
      {
        v4 = *prgpszAppList;
        v5 = cAppList;
        do
        {
          CoTaskMemFree_0(*v4++);
          --v5;
        }
        while ( v5 );
      }
      CoTaskMemFree_0(v2);
      *prgpszAppList = 0LL;
    }
  }
}
