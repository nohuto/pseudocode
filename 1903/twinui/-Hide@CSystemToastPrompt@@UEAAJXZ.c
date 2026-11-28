/*
 * XREFs of ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x180305610
 * Callers:
 *     ??1CSystemToastPrompt@@UEAA@XZ @ 0x180305204 (--1CSystemToastPrompt@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800B8B10 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSystemToastPrompt::Hide(CSystemToastPrompt *this)
{
  HWND__ *hwndToTakeForeground; // rcx
  Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *p_gitToast; // rdi
  Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *p_gitToastNotifier; // rsi
  int v5; // ebx
  int v6; // eax
  Windows::UI::Notifications::IToastNotifier *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spToast; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> spToastNotifier; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csScopeToastObjectLock; // [rsp+50h] [rbp+30h] BYREF

  spToastNotifier.ptr_ = 0LL;
  spToast.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csToastObjectLock, &csScopeToastObjectLock);
  hwndToTakeForeground = this->_hwndToTakeForeground;
  this->fIsHidden = 1;
  if ( hwndToTakeForeground )
  {
    SendMessageW(hwndToTakeForeground, 0x10u, 0LL, 0LL);
    this->_hwndToTakeForeground = 0LL;
  }
  p_gitToast = (Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *)&this->_gitToast;
  if ( this->_gitToast.m_agileRef.ptr_
    && (p_gitToastNotifier = (Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *)&this->_gitToastNotifier,
        this->_gitToastNotifier.m_agileRef.ptr_) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToast);
    if ( p_gitToast->m_agileRef.ptr_ )
    {
      v5 = Microsoft::WRL::AgileRef::InternalResolve(
             &this->_gitToast.m_agileRef,
             &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
             (void **)&spToast.ptr_);
    }
    else
    {
      spToast.ptr_ = 0LL;
      v5 = -2147024809;
    }
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNotifier);
      if ( p_gitToastNotifier->m_agileRef.ptr_ )
      {
        v6 = Microsoft::WRL::AgileRef::InternalResolve(
               &p_gitToastNotifier->m_agileRef,
               &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
               (void **)&spToastNotifier.ptr_);
        ptr = spToastNotifier.ptr_;
        v5 = v6;
      }
      else
      {
        ptr = 0LL;
        v5 = -2147024809;
        spToastNotifier.ptr_ = 0LL;
      }
      if ( v5 >= 0 )
      {
        v5 = ptr->Hide(ptr, spToast.ptr_);
        AgileGitPtr::Revoke(p_gitToast);
        AgileGitPtr::Revoke(p_gitToastNotifier);
      }
    }
  }
  else
  {
    v5 = -2147467260;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csScopeToastObjectLock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToast);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastNotifier);
  return (unsigned int)v5;
}
