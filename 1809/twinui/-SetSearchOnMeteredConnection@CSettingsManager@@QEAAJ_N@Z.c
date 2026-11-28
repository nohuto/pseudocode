/*
 * XREFs of ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z @ 0x1801ADAC8
 * Callers:
 *     ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180193950 (-SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180023978 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0qq @ 0x1801AE1BC (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetSearchOnMeteredConnection(RTL_SRWLOCK *this, unsigned __int8 a2, __int64 a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // rcx
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_SearchOnMeteredConnectionSettingEntry,
      a3);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v9, this + 4);
  v5 = a2;
  BYTE1(this[11].Ptr) = a2;
  BYTE6(this[12].Ptr) = 0;
  v6 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchMeteredConnection",
         a2);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 12409LL, BYTE1(this[11].Ptr));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq(v7, &ConnectedSearch_SearchOnMeteredConnectionSettingExit, v5, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  return v6;
}
