/*
 * XREFs of _lambda_af4f2eb9d2866cee972301e37f371905_::operator() @ 0x18020E5A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af4f2eb9d2866cee972301e37f371905___::Run @ 0x180210C20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_af4f2eb9d2866cee972301e37f371905___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800896C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A0D90 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B520 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801CD9EC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020D84C (--$GetActivationFactory@V-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Win.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1@Z @ 0x18020D9E0 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18020DBF4 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021153C (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803CDE68 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall lambda_af4f2eb9d2866cee972301e37f371905_::operator()(__int64 a1)
{
  _RTL_SRWLOCK *v2; // r14
  __int64 v3; // r8
  HRESULT v4; // eax
  HRESULT v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // edx
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics> *ptr; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  HRESULT v12; // eax
  Windows::Services::TargetedContent::ITargetedContentContainerStatics *v13; // rdi
  unsigned int v14; // edx
  HRESULT v15; // r8d
  bool *v16; // r9
  Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rbx
  HRESULT v20; // eax
  Windows::Services::TargetedContent::ITargetedContentContainer *v21; // rbx
  HRESULT v22; // eax
  unsigned int v23; // edx
  Windows::Services::TargetedContent::ITargetedContentObject *v24; // rbx
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentObject> contentObject; // [rsp+28h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainer> targetedContentContainer; // [rsp+30h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> > targetedContentContainerOperation; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics> targetedContentSubscriptionStatics; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics> > factory; // [rsp+48h] [rbp-59h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+50h] [rbp-51h]
  _RTL_SRWLOCK *v32; // [rsp+58h] [rbp-49h]
  wil::ActivityThreadWatcher continuation; // [rsp+60h] [rbp-41h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+7h]
  Microsoft::WRL::Wrappers::HStringReference v35; // [rsp+B8h] [rbp+17h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  lock.m_ptr = (_RTL_SRWLOCK *)-2LL;
  v2 = (_RTL_SRWLOCK *)((unsigned __int64)&`anonymous namespace'::g_windowsTipPresentLock & -(__int64)(TryAcquireSRWLockExclusive(&`anonymous namespace'::g_windowsTipPresentLock.m_lock) != 0));
  v32 = v2;
  v3 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&continuation.m_callContext.contextName,
      (wil::details::IFailureCallback *)a1,
      (const wil::details::StoredCallContextInfo *)(v3 + 40));
  }
  else
  {
    memset_0(&continuation.m_callContext.contextName, 0, 0x20uLL);
    memset(&continuation.m_callbackHolder.m_pCallback, 0, 28);
    v34 = 0LL;
  }
  if ( v2 )
  {
    contentObject.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&contentObject);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>(
           (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **)&contentObject,
           (wchar_t (*)[256])(a1 + 312),
           (wchar_t (*)[256])(a1 + 824));
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 488;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v4);
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&contentObject);
      goto LABEL_32;
    }
    v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)contentObject.ptr_);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 489;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&contentObject);
    goto LABEL_31;
  }
  factory.ptr_ = 0LL;
  v35.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v35,
    RuntimeClass_Windows_Services_TargetedContent_TargetedContentContainer,
    0x3Au,
    0x39u);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         v35.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics> >)&factory);
  v5 = v8;
  v35.hstr_ = 0LL;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1EEu,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v8);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
    goto LABEL_32;
  }
  targetedContentSubscriptionStatics.ptr_ = 0LL;
  ptr = factory.ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (wchar_t (*)[114])(a1 + 312));
  v11 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetedContentSubscriptionStatics);
  v12 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics> *, _QWORD, Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics> *))ptr->ptr_[6].__vftable)(
          ptr,
          *(_QWORD *)(v11 + 24),
          &targetedContentSubscriptionStatics);
  v5 = v12;
  v35.hstr_ = 0LL;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F0u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v12);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetedContentSubscriptionStatics);
    goto LABEL_29;
  }
  targetedContentContainerOperation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetedContentContainerOperation);
  v13 = targetedContentSubscriptionStatics.ptr_;
  v5 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
         (Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *)targetedContentSubscriptionStatics.ptr_,
         v14,
         v15,
         v16);
  if ( v5 >= 0 )
    v5 = ((__int64 (__fastcall *)(Windows::Services::TargetedContent::ITargetedContentContainerStatics *, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> > *))v13->__vftable[1].AddRef)(
           v13,
           &targetedContentContainerOperation);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F2u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v5);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetedContentContainerOperation);
    goto LABEL_28;
  }
  targetedContentContainer.ptr_ = 0LL;
  v17 = targetedContentContainerOperation.ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (wchar_t (*)[114])(a1 + 824));
  v19 = v18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetedContentContainer);
  v20 = ((__int64 (__fastcall *)(Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *, _QWORD, Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainer> *))v17->__vftable[1].AddRef)(
          v17,
          *(_QWORD *)(v19 + 24),
          &targetedContentContainer);
  v5 = v20;
  v35.hstr_ = 0LL;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F4u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v20);
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetedContentContainer);
    goto LABEL_27;
  }
  contentObject.ptr_ = 0LL;
  v21 = targetedContentContainer.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentObject);
  v22 = v21->get_Availability(v21, (Windows::Services::TargetedContent::TargetedContentAvailability *)&contentObject);
  v5 = v22;
  if ( v22 < 0 )
  {
    v23 = 502;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentObject);
    goto LABEL_26;
  }
  v24 = contentObject.ptr_;
  v35.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v35, L"busy", 5u, 4u);
  v22 = v24->get_Item(v24, (Windows::Services::TargetedContent::ITargetedContentItem **)v35.hstr_);
  v5 = v22;
  v35.hstr_ = 0LL;
  if ( v22 < 0 )
  {
    v23 = 503;
    goto LABEL_25;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contentObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetedContentContainer);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetedContentContainerOperation);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetedContentSubscriptionStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
LABEL_31:
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)a1,
    v7);
  v5 = 0;
LABEL_32:
  if ( LODWORD(continuation.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&continuation.m_callbackHolder.m_pCallback);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&continuation.m_callContext.contextName);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
