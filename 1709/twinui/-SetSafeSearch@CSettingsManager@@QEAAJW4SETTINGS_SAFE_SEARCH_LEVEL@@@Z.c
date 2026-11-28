/*
 * XREFs of ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x18020FA9C
 * Callers:
 *     ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x1801F6F10 (-SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180069660 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0qq @ 0x1802101E8 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetSafeSearch(CSettingsManager *this, unsigned __int32 safeSearchLevel)
{
  int v4; // eax
  _MCGEN_TRACE_CONTEXT *v5; // rcx
  unsigned int v6; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwSetSafeSearchLock; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int32 Data; // [rsp+48h] [rbp+10h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_SafeSearchSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwSetSafeSearchLock, &this->_srwSafeSearchLock.SRWLock_);
  this->_SafeSearch = safeSearchLevel;
  this->_fSafeSearchUsingDefault = 0;
  Data = safeSearchLevel;
  v4 = _RegSetKeyValue(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchSafeSearch",
         4u,
         (BYTE *)&Data,
         4u);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq(v5, &ConnectedSearch_SafeSearchSettingExit, safeSearchLevel, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwSetSafeSearchLock);
  return v6;
}
