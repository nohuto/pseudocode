/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180048D60
 * Callers:
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180080F78 (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x18007F094 (-Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV-$CRefCountedObject@VShellExperienc.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18008060C (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsof_ea_18008060C.c)
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x180080660 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ.c)
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ @ 0x180081C4C (--$CreateRefCountedObj@VShellExperienceAppidRegistration@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V.c)
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x180081CA4 (-Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@Vie.c)
 *     wil::ResultFromException__lambda_6038515d42e146e8f0c00e345829694f___ @ 0x1800B0768 (wil--ResultFromException__lambda_6038515d42e146e8f0c00e345829694f___.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
        CShellExperienceDispatcher *this,
        HSTRING__ *aumid,
        HSTRING__ *coreExperience,
        HSTRING experience,
        Windows::Internal::Shell::Experience::ShellExperienceRegistrationFlags flags,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *handler,
        EventRegistrationToken *token)
{
  HSTRING__ *v8; // r14
  char v10; // r12
  CRefCountedObject<ShellExperienceAppidRegistration> *ptr; // rbx
  __int64 v12; // rdi
  unsigned __int64 Value; // r13
  __int64 v14; // rax
  signed int v15; // eax
  signed int v16; // eax
  __int64 v17; // r14
  HRESULT v18; // eax
  unsigned int v19; // edi
  HRESULT v20; // eax
  CMarshaledInterface::CMarshalStream *v21; // rcx
  CRefCountedObject<ShellExperienceAppidRegistration> *v22; // rcx
  CRefCountedObject<ShellExperienceAppidRegistration> *v24; // rcx
  HSTRING__ *v25; // r14
  HSTRING__ *hstr; // rax
  Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *RefCounted; // rax
  CRefCountedObject<ShellExperienceAppidRegistration> *v28; // rcx
  HRESULT v29; // eax
  void (*v30)(void); // rax
  unsigned int (__fastcall *v31)(IUnknown *); // rax
  void (*Release)(void); // rax
  void (*v33)(void); // rax
  unsigned int v34; // ebx
  unsigned int v35; // edx
  unsigned int v36; // r9d
  unsigned int v37; // edx
  INT32 result[2]; // [rsp+30h] [rbp-A1h] BYREF
  HSTRING__ *v39; // [rsp+38h] [rbp-99h]
  Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > registration; // [rsp+40h] [rbp-91h] BYREF
  HSTRING string2; // [rsp+48h] [rbp-89h]
  EventRegistrationToken *v42; // [rsp+50h] [rbp-81h] BYREF
  ShellExperienceListener listener; // [rsp+58h] [rbp-79h] BYREF
  HSTRING__ *v44; // [rsp+80h] [rbp-51h]
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *v45; // [rsp+88h] [rbp-49h]
  __int64 v46; // [rsp+90h] [rbp-41h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+98h] [rbp-39h]
  Microsoft::WRL::Wrappers::HStringReference functor; // [rsp+A0h] [rbp-31h] BYREF
  void *retaddr; // [rsp+118h] [rbp+47h]

  v46 = -2LL;
  string2 = experience;
  v44 = coreExperience;
  v8 = aumid;
  v39 = aumid;
  v45 = handler;
  v42 = token;
  v10 = 0;
  result[0] = 0;
  token->value = 0LL;
  if ( !handler || !v42 )
  {
    v34 = -2147467261;
    v35 = 415;
    goto LABEL_60;
  }
  if ( WindowsIsStringEmpty(aumid) )
  {
    v34 = -2147024809;
    v35 = 416;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v34);
    return v34;
  }
  if ( WindowsIsStringEmpty(experience) )
  {
    v34 = -2147024809;
    v35 = 417;
    goto LABEL_60;
  }
  AcquireSRWLockExclusive((PSRWLOCK)&this->gap60);
  lock.m_ptr = (_RTL_SRWLOCK *)&this->gap60;
  ptr = 0LL;
  registration.ptr_ = 0LL;
  v12 = *(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8;
  Value = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::_lock.Value;
  while ( v12 != Value )
  {
    v14 = *(_QWORD *)(v12 + 8);
    result[0] = 0;
    v15 = WindowsCompareStringOrdinal(*(HSTRING *)(v14 + 8), v8, result);
    if ( v15 < 0 )
    {
      RaiseException(v15, 1u, 0, 0LL);
      JUMPOUT(0x18012BD2ELL);
    }
    if ( !result[0] )
    {
      result[0] = 0;
      v16 = WindowsCompareStringOrdinal(*(HSTRING *)v12, string2, result);
      if ( v16 < 0 )
      {
        RaiseException(v16, 1u, 0, 0LL);
        JUMPOUT(0x18012BD1BLL);
      }
      if ( !result[0] )
      {
        v36 = 183;
        v37 = 433;
        goto LABEL_51;
      }
      v17 = *(_QWORD *)(v12 + 8);
      if ( *(_DWORD *)(v17 + 16) != (flags & 1) )
      {
        v36 = 1004;
        v37 = 437;
LABEL_51:
        v19 = wil::details::in1diag3::Return_Win32(
                retaddr,
                v37,
                "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperie"
                "ncedispatcher.cpp",
                v36);
        goto LABEL_23;
      }
      if ( ptr != (CRefCountedObject<ShellExperienceAppidRegistration> *)v17 )
      {
        registration.ptr_ = *(CRefCountedObject<ShellExperienceAppidRegistration> **)(v12 + 8);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&registration);
        v24 = ptr;
        ptr = (CRefCountedObject<ShellExperienceAppidRegistration> *)v17;
        registration.ptr_ = (CRefCountedObject<ShellExperienceAppidRegistration> *)v17;
        if ( v24 )
        {
          Release = (void (*)(void))v24->Release;
          if ( (char *)Release == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
            CRefCountedObject<ShellExperienceAppidRegistration>::Release(v24);
          else
            Release();
        }
      }
      v8 = v39;
    }
    v12 += 40LL;
  }
  if ( ptr )
    goto LABEL_16;
  v25 = v44;
  if ( v44 )
  {
    hstr = functor.hstr_;
  }
  else
  {
    functor.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &functor,
      L"Windows.Internal.ShellExperience.TopLevelApplication",
      0x35u,
      0x34u);
    v10 = 1;
    hstr = functor.hstr_;
    v25 = functor.hstr_;
  }
  if ( (v10 & 1) != 0 )
    hstr = 0LL;
  functor.hstr_ = hstr;
  RefCounted = CreateRefCountedObj<ShellExperienceAppidRegistration>((Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *)result);
  Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(&registration, RefCounted);
  v28 = *(CRefCountedObject<ShellExperienceAppidRegistration> **)result;
  if ( *(_QWORD *)result )
  {
    *(_QWORD *)result = 0LL;
    v33 = (void (*)(void))v28->Release;
    if ( (char *)v33 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      CRefCountedObject<ShellExperienceAppidRegistration>::Release(v28);
    else
      v33();
  }
  ptr = registration.ptr_;
  if ( registration.ptr_ )
  {
    v29 = ShellExperienceAppidRegistration::Initialize(
            &registration.ptr_->ShellExperienceAppidRegistration,
            (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> *)((unsigned __int64)&this[-1]._queuedEventWatchdogTpTimer & -(__int64)(this != (CShellExperienceDispatcher *)168)),
            v39,
            v25,
            flags,
            (Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *)this->_rgPublish._parrayT);
    v19 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1CBu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v29);
      goto LABEL_23;
    }
LABEL_16:
    memset(&listener, 0, 24);
    listener._isDefaultHandlerForAumid = 0;
    v18 = ShellExperienceListener::Initialize(
            &listener,
            string2,
            ptr,
            (EventRegistrationToken)++this->_rgPublish._celemCapacity,
            v45);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1D2u,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v18);
    }
    else
    {
      functor.header_.Reserved.Reserved1 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >;
      *(_QWORD *)&functor.header_.Reserved.Reserved2[8] = &listener;
      *(_QWORD *)&functor.header_.Reserved.Reserved2[16] = &v42;
      v20 = wil::ResultFromException__lambda_6038515d42e146e8f0c00e345829694f___((CShellExperienceDispatcher::RegisterForShellExperienceViewEvents::__l81::<lambda_6038515d42e146e8f0c00e345829694f> *)&functor);
      v19 = v20;
      if ( v20 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x1D8u,
          "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          v20);
    }
    v21 = listener._marshaledHandler._spMarshal.ptr_;
    if ( listener._marshaledHandler._spMarshal.ptr_ )
    {
      listener._marshaledHandler._spMarshal.ptr_ = 0LL;
      v21->Release(v21);
    }
    v22 = listener._registration.ptr_;
    if ( listener._registration.ptr_ )
    {
      listener._registration.ptr_ = 0LL;
      v30 = (void (*)(void))v22->Release;
      if ( (char *)v30 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
        CRefCountedObject<ShellExperienceAppidRegistration>::Release(v22);
      else
        v30();
    }
    WindowsDeleteString(listener._experience.hstr_);
    listener._experience.hstr_ = 0LL;
    goto LABEL_23;
  }
  v19 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1CAu,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    -2147024882);
LABEL_23:
  if ( ptr )
  {
    v31 = ptr->Release;
    if ( (char *)v31 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      CRefCountedObject<ShellExperienceAppidRegistration>::Release(ptr);
    else
      v31(ptr);
  }
  if ( this != (CShellExperienceDispatcher *)-152LL )
    ReleaseSRWLockExclusive((PSRWLOCK)&this->gap60);
  return v19;
}
