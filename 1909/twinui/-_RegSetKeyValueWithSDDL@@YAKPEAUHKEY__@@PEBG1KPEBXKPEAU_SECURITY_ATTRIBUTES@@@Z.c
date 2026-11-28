/*
 * XREFs of ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18007840C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x18000D2A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73c_ea_18000D2A0.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004BAF8 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18004BB8C (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x180189B94 (-UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BE648 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x1801CBC2C (-SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802671E0 (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _lambda_219516c374f97c47c7706946b49a4ba0_::operator() @ 0x1802DDC2C (_lambda_219516c374f97c47c7706946b49a4ba0_--operator().c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803DCCD0 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803E3878 (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803F9D20 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x1803FA308 (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18044D9FC (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _RegSetKeyValueWithSDDL(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        DWORD a4,
        BYTE *lpData,
        DWORD cbData)
{
  HKEY v8; // rdi
  unsigned __int32 v9; // ebx
  LSTATUS v11; // eax
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  v8 = a1;
  v9 = 0;
  if ( a2 && *a2 )
  {
    v11 = RegCreateKeyExW(a1, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    a1 = hKey;
    v9 = v11;
  }
  else
  {
    hKey = a1;
  }
  if ( !v9 )
  {
    v9 = RegSetValueExW(a1, a3, 0, a4, lpData, cbData);
    if ( hKey != v8 )
      RegCloseKey(hKey);
  }
  return v9;
}
