/*
 * XREFs of ?PerformDelayedInitialization@CBackstackManager@@UEAAJXZ @ 0x180057600
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005C9C0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::PerformDelayedInitialization(CBackstackManager *this)
{
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pvData = (unsigned int)this->_spSwitcherNotificationService.ptr_;
  pcbData = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackEnabled",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  pcbData = 4;
  LODWORD(this->_spSwitcherNotificationService.ptr_) = pvData != 0;
  pvData = HIDWORD(this->_spAppListService.ptr_);
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackMode",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData <= 1 )
    HIDWORD(this->_spAppListService.ptr_) = pvData;
  return 0LL;
}
