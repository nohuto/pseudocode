/*
 * XREFs of ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD1F8
 * Callers:
 *     ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801B26F0 (-SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180054174 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qq @ 0x1801CD960 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetSearchOnMeteredConnection(
        CSettingsManager *this,
        bool fSearchOnMeteredConnection,
        const _GUID *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  _MCGEN_TRACE_CONTEXT *v7; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwSearchOnMeteredConnectionLock; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_SearchOnMeteredConnectionSettingEntry, a3);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwSearchOnMeteredConnectionLock,
    &this->_srwSearchOnMeteredConnectionLock.SRWLock_);
  v5 = fSearchOnMeteredConnection;
  this->_fSearchOnMeteredConnection = fSearchOnMeteredConnection;
  this->_fSearchOnMeteredConnectionUsingDefault = 0;
  v6 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchMeteredConnection",
         fSearchOnMeteredConnection);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 12409LL, this->_fSearchOnMeteredConnection);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0qq(v7, &ConnectedSearch_SearchOnMeteredConnectionSettingExit, v5, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwSearchOnMeteredConnectionLock);
  return v6;
}
