/*
 * XREFs of ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x1801CBF9C
 * Callers:
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801B12A0 (-SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004BAF8 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x1801CC110 (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 *     McTemplateU0qq @ 0x1801CC450 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetUseConnectedSearch(RTL_SRWLOCK *this, unsigned __int8 a2, __int64 a3)
{
  unsigned int v5; // esi
  CSettingsManager *v6; // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_UseConnectedSearchSettingEntry,
      a3);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v8, this + 3);
  LOBYTE(this[11].Ptr) = a2;
  BYTE5(this[12].Ptr) = 0;
  v5 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchUseWeb",
         a2);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 11739LL, LOBYTE(this[11].Ptr));
  if ( !a2 )
    CSettingsManager::_DeleteSettingsCharmStrings(v6);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq(v6, &ConnectedSearch_UseConnectedSearchSettingExit, a2, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return v5;
}
