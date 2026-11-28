/*
 * XREFs of ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DD7E4
 * Callers:
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DC9D0 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803DD268 (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUITo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  int v2; // eax
  Windows::UI::Notifications::IToastNotification *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spNotification; // [rsp+30h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp+10h] BYREF

  wil::srwlock::lock_exclusive(&this->_notifylock, &lock);
  spNotification.ptr_ = 0LL;
  if ( !this->_gitPtrNotification.m_agileRef.ptr_ )
    goto LABEL_19;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotification);
  if ( this->_gitPtrNotification.m_agileRef.ptr_ )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           &this->_gitPtrNotification.m_agileRef,
           &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
           (void **)&spNotification.ptr_);
    ptr = spNotification.ptr_;
  }
  else
  {
    ptr = 0LL;
    v2 = -2147024809;
    spNotification.ptr_ = 0LL;
  }
  if ( v2 < 0 || !ptr )
    goto LABEL_19;
  if ( !this->_evtActivatedToken.value )
  {
LABEL_11:
    if ( this->_evtDismissedToken.value )
    {
      v4 = ((__int64 (__fastcall *)(Windows::UI::Notifications::IToastNotification *, __int64))ptr->remove_Dismissed)(
             ptr,
             this->_evtDismissedToken.value);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 598;
        goto LABEL_18;
      }
      this->_evtDismissedToken.value = 0LL;
      ptr = spNotification.ptr_;
    }
    if ( this->_evtFailedToken.value )
    {
      v4 = ((__int64 (__fastcall *)(Windows::UI::Notifications::IToastNotification *, __int64))ptr->remove_Failed)(
             ptr,
             this->_evtFailedToken.value);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 603;
        goto LABEL_18;
      }
    }
LABEL_19:
    this->_evtActivatedToken.value = 0LL;
    this->_evtDismissedToken.value = 0LL;
    this->_evtFailedToken.value = 0LL;
    v5 = 0;
    goto LABEL_20;
  }
  v4 = ((__int64 (__fastcall *)(Windows::UI::Notifications::IToastNotification *, __int64))ptr->remove_Activated)(
         ptr,
         this->_evtActivatedToken.value);
  v5 = v4;
  if ( v4 >= 0 )
  {
    this->_evtActivatedToken.value = 0LL;
    ptr = spNotification.ptr_;
    goto LABEL_11;
  }
  v6 = 593;
LABEL_18:
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v4);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotification);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
  return v5;
}
