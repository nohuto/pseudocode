/*
 * XREFs of ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x1801599DC
 * Callers:
 *     ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x180140EF0 (-SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18003DA80 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0qq @ 0x18015A11C (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetSafeSearch(__int64 a1, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_SafeSearchSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v8, (RTL_SRWLOCK *)(a1 + 64));
  *(_DWORD *)(a1 + 96) = a2;
  *(_BYTE *)(a1 + 106) = 0;
  v9 = a2;
  v4 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchSafeSearch",
         4u,
         (BYTE *)&v9,
         4u);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq(v5, &ConnectedSearch_SafeSearchSettingExit, a2, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return v6;
}
