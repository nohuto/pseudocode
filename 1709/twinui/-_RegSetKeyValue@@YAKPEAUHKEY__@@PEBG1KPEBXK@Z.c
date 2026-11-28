/*
 * XREFs of ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180069660
 * Callers:
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::operator() @ 0x18000889C (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec9840e5ef3ce407e75cf22fb805533b__const_&___ptr64_::Run @ 0x180008BB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ec9840e5ef3ce407e75cf22fb80553_ea_180008BB0.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&___ptr64_::Run @ 0x18000BC60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_-__.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18005FBD4 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180069628 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802024C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x18020FA9C (-SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18027714C (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _lambda_b3244b4f835d85f006cd4cec5b2f3a1a_::operator() @ 0x180317EE0 (_lambda_b3244b4f835d85f006cd4cec5b2f3a1a_--operator().c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803FFE6C (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180406744 (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18043AED4 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18043C4A0 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x18043C9E4 (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ.c)
 *     ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x180471670 (-_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180492BE4 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x1804A378C (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _RegSetKeyValue(
        HKEY__ *hKey,
        const wchar_t *lpSubKey,
        const wchar_t *lpValueName,
        DWORD dwType,
        BYTE *lpData,
        DWORD cbData)
{
  HKEY__ *v8; // rdi
  unsigned int v9; // ebx
  LSTATUS v11; // eax
  HKEY__ *hKeyNew; // [rsp+78h] [rbp+10h] BYREF

  v8 = hKey;
  v9 = 0;
  if ( lpSubKey && *lpSubKey )
  {
    v11 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 2u, 0LL, &hKeyNew, 0LL);
    hKey = hKeyNew;
    v9 = v11;
  }
  else
  {
    hKeyNew = hKey;
  }
  if ( !v9 )
  {
    v9 = RegSetValueExW(hKey, lpValueName, 0, dwType, lpData, cbData);
    if ( hKeyNew != v8 )
      RegCloseKey(hKeyNew);
  }
  return v9;
}
