/*
 * XREFs of ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801907B0
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x180190A80 (-SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180191CD8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x1801927E8 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x1801ACAD0 (-SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetLocationAwarenessSetting(
        CConnectedSearchShellService *this,
        unsigned int a2)
{
  RTL_SRWLOCK *v4; // rbx
  int v5; // ebx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !a2 )
  {
    v4 = (RTL_SRWLOCK *)((char *)this + 416);
    AcquireSRWLockExclusive((PSRWLOCK)this + 52);
    v7 = v4;
    *((_QWORD *)this + 53) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 54) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 55) = 0xBFF0000000000000uLL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  }
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetLocationAwareness(*((CSettingsManager **)this + 65), a2 != 0);
    if ( v5 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers((char *)this - 136, 1LL, a2);
  }
  return (unsigned int)v5;
}
