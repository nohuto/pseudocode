/*
 * XREFs of _lambda_74625414dbaa89837176ceb54c8f591b_::operator() @ 0x1800F749C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74625414dbaa89837176ceb54c8f591b___::Run @ 0x1800F7A70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_74625414dbaa89837176ceb54c8f591b___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002DD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18015F488 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801A03A8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1802465A4 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802466BC (--$GetActivationFactory@V-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Win.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1@Z @ 0x180246834 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180246968 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180249A58 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04U_Tl.c)
 *     ?InternalRelease@?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F6AE4 (-InternalRelease@-$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803F8548 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall lambda_74625414dbaa89837176ceb54c8f591b_::operator()(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rbx
  __int64 v3; // r8
  HRESULT v4; // eax
  HRESULT v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // edx
  HRESULT v8; // eax
  _RTL_SRWLOCK *m_ptr; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  HRESULT v12; // eax
  Windows::Services::TargetedContent::ITargetedContentContainerStatics *ptr; // rdi
  tagCOWAIT_FLAGS v14; // edx
  unsigned int v15; // r8d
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
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+48h] [rbp-59h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v31; // [rsp+50h] [rbp-51h] BYREF
  __int64 v32; // [rsp+58h] [rbp-49h]
  wil::ActivityThreadWatcher continuation; // [rsp+60h] [rbp-41h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+7h]
  Microsoft::WRL::Wrappers::HStringReference v35; // [rsp+B8h] [rbp+17h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v32 = -2LL;
  v2 = (_RTL_SRWLOCK *)((unsigned __int64)&`anonymous namespace'::g_windowsTipPresentLock & -(__int64)(TryAcquireSRWLockExclusive(&`anonymous namespace'::g_windowsTipPresentLock.m_lock) != 0));
  v31.m_ptr = v2;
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
  if ( !v2 )
  {
    lock.m_ptr = 0LL;
    v35.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v35,
      RuntimeClass_Windows_Services_TargetedContent_TargetedContentContainer,
      0x3Au,
      0x39u);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
           v35.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics> >)&lock);
    v5 = v8;
    v35.hstr_ = 0LL;
    if ( v8 >= 0 )
    {
      targetedContentSubscriptionStatics.ptr_ = 0LL;
      m_ptr = lock.m_ptr;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (wchar_t (*)[114])(a1 + 312));
      v11 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentSubscriptionStatics);
      v12 = (*(__int64 (__fastcall **)(_RTL_SRWLOCK *, _QWORD, Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics> *))(m_ptr->Value + 48))(
              m_ptr,
              *(_QWORD *)(v11 + 24),
              &targetedContentSubscriptionStatics);
      v5 = v12;
      v35.hstr_ = 0LL;
      if ( v12 >= 0 )
      {
        targetedContentContainerOperation.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentContainerOperation);
        ptr = targetedContentSubscriptionStatics.ptr_;
        v5 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
               (Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *)targetedContentSubscriptionStatics.ptr_,
               v14,
               v15,
               v16);
        if ( v5 >= 0 )
          v5 = ((__int64 (__fastcall *)(Windows::Services::TargetedContent::ITargetedContentContainerStatics *, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> > *))ptr->__vftable[1].AddRef)(
                 ptr,
                 &targetedContentContainerOperation);
        if ( v5 >= 0 )
        {
          targetedContentContainer.ptr_ = 0LL;
          v17 = targetedContentContainerOperation.ptr_;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (wchar_t (*)[114])(a1 + 824));
          v19 = v18;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentContainer);
          v20 = ((__int64 (__fastcall *)(Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *, _QWORD, Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainer> *))v17->__vftable[1].AddRef)(
                  v17,
                  *(_QWORD *)(v19 + 24),
                  &targetedContentContainer);
          v5 = v20;
          v35.hstr_ = 0LL;
          if ( v20 >= 0 )
          {
            contentObject.ptr_ = 0LL;
            v21 = targetedContentContainer.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contentObject);
            v22 = v21->get_Availability(
                    v21,
                    (Windows::Services::TargetedContent::TargetedContentAvailability *)&contentObject);
            v5 = v22;
            if ( v22 >= 0 )
            {
              v24 = contentObject.ptr_;
              v35.hstr_ = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v35, L"busy", 5u, 4u);
              v22 = v24->get_Item(v24, (Windows::Services::TargetedContent::ITargetedContentItem **)v35.hstr_);
              v5 = v22;
              v35.hstr_ = 0LL;
              if ( v22 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contentObject);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentContainer);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentContainerOperation);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentSubscriptionStatics);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lock);
                goto LABEL_31;
              }
              v23 = 503;
            }
            else
            {
              v23 = 502;
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v23,
              "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contentObject);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x1F4u,
              "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentContainer);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1F2u,
            "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            v5);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentContainerOperation);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1F0u,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetedContentSubscriptionStatics);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1EEu,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lock);
    goto LABEL_32;
  }
  contentObject.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&contentObject);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>(
         (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **)&contentObject,
         (wchar_t (*)[256])(a1 + 312),
         (wchar_t (*)[256])(a1 + 824));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)contentObject.ptr_);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 489;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&contentObject);
LABEL_31:
    wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)a1,
      v7);
    v5 = 0;
    goto LABEL_32;
  }
  v6 = 488;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v4);
  Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&contentObject);
LABEL_32:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&continuation.m_callContext.contextName);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v31);
  return (unsigned int)v5;
}
