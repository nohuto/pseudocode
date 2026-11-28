/*
 * XREFs of ?Shutdown@DeviceUninstaller@@UEAAXXZ @ 0x1803A2140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800B8B10 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 */

void __fastcall DeviceUninstaller::Shutdown(DeviceUninstaller *this)
{
  HDEVQUERY__ *hUninstallQuery; // rdi
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      WPP_608556ab752a378b58def5aefbe0b115_Traceguids,
      (const _GUID *)this->_strDeviceContainerID._pszStringData);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  hUninstallQuery = this->_hUninstallQuery;
  this->_hUninstallQuery = 0LL;
  AgileGitPtr::Revoke((Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *)&this->_spgitTimeoutTimerLifetime);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spListener);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( hUninstallQuery )
    DevCloseObjectQuery(hUninstallQuery);
}
