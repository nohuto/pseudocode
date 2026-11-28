/*
 * XREFs of ?Shutdown@CPrivacyUIController@@QEAAXXZ @ 0x18040A944
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180402518 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

void __fastcall CPrivacyUIController::Shutdown(CPrivacyUIController *this)
{
  PVOID *v2; // rcx
  unsigned int dwAppCookie; // eax
  __int64 v4; // rdx
  unsigned int dwDesktopVisibilityChangeCookie; // eax
  __int64 v6; // rdx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwAppsCameraActivityLock.SRWLock_);
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, WPP_27965e2740383d42915a07631f0b349c_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  dwAppCookie = this->_dwAppCookie;
  if ( dwAppCookie )
  {
    v4 = dwAppCookie;
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
    {
      WPP_SF_((unsigned __int64)v2[2], 0x13u, WPP_27965e2740383d42915a07631f0b349c_Traceguids);
      v4 = this->_dwAppCookie;
    }
    this->_spIAMService.ptr_->Unregister(this->_spIAMService.ptr_, v4);
    this->_dwAppCookie = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spIAMService);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  dwDesktopVisibilityChangeCookie = this->_dwDesktopVisibilityChangeCookie;
  if ( dwDesktopVisibilityChangeCookie )
  {
    v6 = dwDesktopVisibilityChangeCookie;
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
    {
      WPP_SF_((unsigned __int64)v2[2], 0x14u, WPP_27965e2740383d42915a07631f0b349c_Traceguids);
      v6 = this->_dwDesktopVisibilityChangeCookie;
    }
    this->_spDesktopVisibilityService.ptr_->UnregisterForDesktopVisibilityChanges(
      this->_spDesktopVisibilityService.ptr_,
      v6);
    this->_dwDesktopVisibilityChangeCookie = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spDesktopVisibilityService);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
