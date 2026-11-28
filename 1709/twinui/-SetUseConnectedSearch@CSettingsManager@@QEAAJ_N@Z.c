/*
 * XREFs of ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x18020FDE4
 * Callers:
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F71E0 (-SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180069628 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x18020FF58 (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 *     McTemplateU0qq @ 0x1802101E8 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetUseConnectedSearch(CSettingsManager *this, bool fUseConnectedSearch)
{
  unsigned int v4; // esi
  CSettingsManager *v5; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwSetUseConnectedSearchLock; // [rsp+30h] [rbp+8h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_UseConnectedSearchSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwSetUseConnectedSearchLock,
    &this->_srwUseConnectedSearchLock.SRWLock_);
  this->_fUseConnectedSearch = fUseConnectedSearch;
  this->_fUseConnectedSearchUsingDefault = 0;
  v4 = SHRegSetBOOL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchUseWeb",
         fUseConnectedSearch);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 11739LL, this->_fUseConnectedSearch);
  if ( !fUseConnectedSearch )
    CSettingsManager::_DeleteSettingsCharmStrings(v5);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq((_MCGEN_TRACE_CONTEXT *)v5, &ConnectedSearch_UseConnectedSearchSettingExit, fUseConnectedSearch, v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwSetUseConnectedSearchLock);
  return v4;
}
