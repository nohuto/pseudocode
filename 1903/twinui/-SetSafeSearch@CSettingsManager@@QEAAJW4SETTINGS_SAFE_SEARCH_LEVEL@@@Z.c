/*
 * XREFs of ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x1801CD13C
 * Callers:
 *     ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x1801B2560 (-SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180033DFC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qq @ 0x1801CD960 (McTemplateU0qq.c)
 */

__int64 __fastcall CSettingsManager::SetSafeSearch(
        CSettingsManager *this,
        unsigned __int32 safeSearchLevel,
        const _GUID *a3)
{
  int v5; // eax
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  unsigned int v7; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwSetSafeSearchLock; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int32 Data; // [rsp+58h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_SafeSearchSettingEntry, a3);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwSetSafeSearchLock, &this->_srwSafeSearchLock.SRWLock_);
  this->_SafeSearch = safeSearchLevel;
  this->_fSafeSearchUsingDefault = 0;
  Data = safeSearchLevel;
  v5 = _RegSetKeyValueWithSDDL(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchSafeSearch",
         4u,
         (BYTE *)&Data,
         4u);
  v7 = v5;
  if ( v5 > 0 )
    v7 = (unsigned __int16)v5 | 0x80070000;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0qq(v6, &ConnectedSearch_SafeSearchSettingExit, safeSearchLevel, v7);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwSetSafeSearchLock);
  return v7;
}
