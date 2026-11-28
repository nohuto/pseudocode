/*
 * XREFs of ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD4AC
 * Callers:
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801B2860 (-SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180054174 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x1801CD620 (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 *     McTemplateU0qq @ 0x1801CD960 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetUseConnectedSearch(
        CSettingsManager *this,
        bool fUseConnectedSearch,
        const _GUID *a3)
{
  unsigned int v5; // esi
  CSettingsManager *v6; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwSetUseConnectedSearchLock; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_UseConnectedSearchSettingEntry, a3);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwSetUseConnectedSearchLock,
    &this->_srwUseConnectedSearchLock.SRWLock_);
  this->_fUseConnectedSearch = fUseConnectedSearch;
  this->_fUseConnectedSearchUsingDefault = 0;
  v5 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchUseWeb",
         fUseConnectedSearch);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 11739LL, this->_fUseConnectedSearch);
  if ( !fUseConnectedSearch )
    CSettingsManager::_DeleteSettingsCharmStrings(v6);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0qq((_MCGEN_TRACE_CONTEXT *)v6, &ConnectedSearch_UseConnectedSearchSettingExit, fUseConnectedSearch, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwSetUseConnectedSearchLock);
  return v5;
}
