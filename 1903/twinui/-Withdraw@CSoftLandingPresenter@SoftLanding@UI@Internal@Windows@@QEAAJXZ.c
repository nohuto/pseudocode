/*
 * XREFs of ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803DC64C
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803CC980 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1803CCD50 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x1803D8DC4 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803DCA38 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803DDA60 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180305060 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803DC864 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  unsigned int v2; // ebx
  int v3; // ecx
  Windows::UI::Notifications::IToastNotification *v4; // rax
  HRESULT v5; // eax
  Windows::UI::Notifications::IToastNotificationManagerStatics *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spNotification; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> spNotifier; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> spNotificationManager; // [rsp+30h] [rbp-40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  wil::srwlock::lock_exclusive(&this->_lock, &lock);
  if ( !this->_fIsWithdrawn )
  {
    spNotification.ptr_ = 0LL;
    if ( this->_gitPtrNotification.m_agileRef.ptr_
      && ((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotification),
           !this->_gitPtrNotification.m_agileRef.ptr_)
        ? (v4 = 0LL, v3 = -2147024809, spNotification.ptr_ = 0LL)
        : (v3 = Microsoft::WRL::AgileRef::InternalResolve(
                  &this->_gitPtrNotification.m_agileRef,
                  &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                  (void **)&spNotification.ptr_),
           v4 = spNotification.ptr_),
          v3 >= 0 && v4) )
    {
      spNotificationManager.ptr_ = 0LL;
      v15.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v15,
        RuntimeClass_Windows_UI_Notifications_ToastNotificationManager,
        0x32u,
        0x31u);
      v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
             v15.hstr_,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics> >)&spNotificationManager);
      v2 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x43Fu,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v5);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotificationManager);
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotification);
        goto LABEL_20;
      }
      spNotifier.ptr_ = 0LL;
      ptr = spNotificationManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifier);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&v15,
        c_szSoftLandingAppIdentity);
      v7 = ptr->CreateToastNotifierWithId(ptr, (HSTRING__ *)v15.header_.Reserved.Reserved1, &spNotifier.ptr_);
      v2 = v7;
      if ( v7 < 0 )
      {
        v8 = 1090;
LABEL_15:
        wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifier);
        goto LABEL_16;
      }
      v7 = spNotifier.ptr_->Hide(spNotifier.ptr_, spNotification.ptr_);
      v2 = v7;
      if ( v7 < 0 )
      {
        v8 = 1092;
        goto LABEL_15;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifier);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotificationManager);
    }
    else
    {
      v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(this->_creativeId.hstr_);
      v2 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x448u,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v10);
        goto LABEL_19;
      }
    }
    this->_fIsWithdrawn = 1;
    v2 = 0;
    goto LABEL_19;
  }
  v2 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x439u,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    -2147019873);
LABEL_20:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
  return v2;
}
