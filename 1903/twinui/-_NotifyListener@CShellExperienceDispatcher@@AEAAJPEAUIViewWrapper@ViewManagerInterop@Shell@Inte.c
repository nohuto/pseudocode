/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800744A0
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180069380 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069CA8 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A27C (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A5F4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x18007A710 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18007ABE0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180113D8C (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180113E78 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x180112088 (--$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$.c)
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18011214C (--$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QE.c)
 *     ??1?$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180112604 (--1-$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Internal::Shell::Experience::ShellExperienceViewState state,
        HSTRING__ *eventName,
        Windows::Foundation::Collections::IPropertySet *propertySet)
{
  HSTRING v5; // r14
  HRESULT v8; // eax
  HRESULT v9; // edi
  CMarshaledInterface::CMarshalStream *v10; // rsi
  ShellExperienceView *Mylast; // rbx
  ShellExperienceView *Myfirst; // rdi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  int v14; // r14d
  int v15; // eax
  ShellExperienceListener *v16; // rbx
  ShellExperienceListener *i; // rdi
  CRefCountedObject<ShellExperienceAppidRegistration> *v18; // rax
  HRESULT v19; // eax
  unsigned int v20; // edx
  HRESULT v21; // eax
  unsigned int v22; // edx
  CMarshaledInterface::CMarshalStream *v23; // rax
  CShellExperienceViewStateChangedEventArgs *v24; // rbx
  IMarshal *v25; // rcx
  LPUNKNOWN v26; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v27; // rcx
  int v28; // eax
  Windows::Foundation::Collections::IPropertySet *v29; // rcx
  Windows::Foundation::Collections::IPropertySet *v30; // rdi
  signed __int64 rawValue; // rax
  signed __int32 v32; // ecx
  signed __int64 v33; // rtt
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > *v34; // rbx
  Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *v35; // r14
  CMarshaledInterface::CMarshalStream *v36; // r13
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > *v37; // r12
  _QWORD *v38; // rax
  _QWORD *v39; // rdi
  _QWORD *v40; // r15
  Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *v41; // rcx
  HRESULT v43; // eax
  HRESULT v44; // eax
  Microsoft::WRL::Wrappers::HString experience; // [rsp+30h] [rbp-B1h] BYREF
  Microsoft::WRL::Wrappers::HString viewAppUserModelId; // [rsp+38h] [rbp-A9h] BYREF
  INT32 result; // [rsp+40h] [rbp-A1h] BYREF
  INT32 v48; // [rsp+44h] [rbp-9Dh] BYREF
  unsigned int v49; // [rsp+48h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> args; // [rsp+50h] [rbp-91h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+58h] [rbp-89h] BYREF
  unsigned int viewState; // [rsp+60h] [rbp-81h] BYREF
  unsigned int v53; // [rsp+64h] [rbp-7Dh] BYREF
  unsigned int taskPoolContext; // [rsp+68h] [rbp-79h]
  __int64 v55; // [rsp+70h] [rbp-71h] BYREF
  __int64 v56; // [rsp+78h] [rbp-69h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v57; // [rsp+80h] [rbp-61h] BYREF
  CMarshaledInterface handlerMarshaled; // [rsp+88h] [rbp-59h]
  Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs> v59; // [rsp+90h] [rbp-51h] BYREF
  wchar_t *appId; // [rsp+98h] [rbp-49h] BYREF
  wchar_t *v61[2]; // [rsp+A0h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> spThis; // [rsp+B0h] [rbp-31h] BYREF
  Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *v63; // [rsp+B8h] [rbp-29h] BYREF
  CMarshaledInterface::CMarshalStream *v64; // [rsp+C0h] [rbp-21h] BYREF
  _QWORD v65[2]; // [rsp+C8h] [rbp-19h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+D8h] [rbp-9h]
  __int64 v67; // [rsp+E0h] [rbp-1h]
  void *retaddr; // [rsp+138h] [rbp+57h]
  unsigned int viewId; // [rsp+148h] [rbp+67h] BYREF
  Windows::Internal::Shell::Experience::ShellExperienceViewState v71; // [rsp+150h] [rbp+6Fh]
  HSTRING__ *v72; // [rsp+158h] [rbp+77h]

  v72 = eventName;
  v71 = state;
  v65[1] = -2LL;
  v5 = eventName;
  WindowsDeleteString(0LL);
  viewAppUserModelId.hstr_ = 0LL;
  v8 = view->get_AppUserModelId(view, (HSTRING__ **)&viewAppUserModelId);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x249u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v8);
    goto LABEL_85;
  }
  v10 = 0LL;
  handlerMarshaled.m_marshal.ptr_ = 0LL;
  AcquireSRWLockShared(&this->_lock.m_lock);
  lock.m_ptr = &this->_lock.m_lock;
  Mylast = this->_views._Mylast;
  Myfirst = this->_views._Myfirst;
  if ( Myfirst != Mylast )
  {
    do
    {
      ptr = Myfirst->_viewWrapper.ptr_;
      if ( Myfirst->_viewWrapper.ptr_ )
      {
        if ( ptr == view )
          break;
        v56 = 0LL;
        v55 = 0LL;
        if ( ptr->QueryInterface(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v56) >= 0 )
        {
          v14 = view->QueryInterface(view, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v55);
          if ( v14 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
          if ( v14 >= 0 && v56 == v55 )
            break;
        }
      }
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    v5 = v72;
  }
  if ( Myfirst == this->_views._Mylast )
  {
    v9 = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x253u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      -2147319765);
    goto LABEL_94;
  }
  if ( !Myfirst->_experience.hstr_ )
  {
    viewId = 0;
    v43 = view->get_ViewInstanceId(view, &viewId);
    if ( v43 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x25Au,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v43);
    appId = (wchar_t *)WindowsGetStringRawBuffer(viewAppUserModelId.hstr_, 0LL);
    viewState = v71;
    ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
      &viewState,
      &viewId,
      (const wchar_t **)&appId);
    v9 = 0;
    goto LABEL_94;
  }
  WindowsDeleteString(0LL);
  experience.hstr_ = 0LL;
  v15 = WindowsDuplicateString(Myfirst->_experience.hstr_, &experience.hstr_);
  v9 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x260u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v15);
    WindowsDeleteString(experience.hstr_);
    experience.hstr_ = 0LL;
LABEL_94:
    if ( this != (CShellExperienceDispatcher *)-304LL )
      ReleaseSRWLockShared(&this->_lock.m_lock);
    goto LABEL_83;
  }
  v16 = this->_listeners._Mylast;
  for ( i = this->_listeners._Myfirst; i != v16; ++i )
  {
    v18 = i->_registration.ptr_;
    result = 0;
    v19 = WindowsCompareStringOrdinal(v18->_aumid.hstr_, viewAppUserModelId.hstr_, &result);
    if ( v19 < 0 )
    {
      Microsoft::WRL::Details::RaiseException(v19, v20);
      __debugbreak();
    }
    if ( !result )
    {
      v48 = 0;
      v21 = WindowsCompareStringOrdinal(i->_experience.hstr_, experience.hstr_, &v48);
      if ( v21 < 0 )
      {
        Microsoft::WRL::Details::RaiseException(v21, v22);
        __debugbreak();
      }
      if ( !v48 )
        break;
    }
  }
  if ( i == this->_listeners._Mylast )
  {
    v49 = 0;
    v44 = view->get_ViewInstanceId(view, &v49);
    if ( v44 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x271u,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v44);
    v61[0] = (wchar_t *)WindowsGetStringRawBuffer(viewAppUserModelId.hstr_, 0LL);
    v53 = v71;
    ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
      &v53,
      &v49,
      (const wchar_t **)v61);
  }
  else
  {
    v23 = i->_marshaledHandler.m_marshal.ptr_;
    if ( v23 )
    {
      v10 = i->_marshaledHandler.m_marshal.ptr_;
      v23->AddRef(v10);
      handlerMarshaled.m_marshal.ptr_ = v10;
    }
  }
  WindowsDeleteString(experience.hstr_);
  experience.hstr_ = 0LL;
  if ( this != (CShellExperienceDispatcher *)-304LL )
    ReleaseSRWLockShared(&this->_lock.m_lock);
  if ( !v10 )
    goto LABEL_82;
  args.ptr_ = 0LL;
  v24 = (CShellExperienceViewStateChangedEventArgs *)operator new(0x68uLL, &std::nothrow);
  v57.buffer_ = (char *)v24;
  if ( !v24 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v57);
    v9 = -2147024882;
LABEL_103:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x27Au,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v9);
    goto LABEL_108;
  }
  v24->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> >::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v24->marshaller_.ptr_ = 0LL;
  ppunkMarshal = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v25 = v24->marshaller_.ptr_;
    if ( v25 )
    {
      v24->marshaller_.ptr_ = 0LL;
      v25->Release(v25);
    }
    ppunkMarshal->QueryInterface(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      (void **)&v24->marshaller_.ptr_);
  }
  v26 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    v26->Release(v26);
  }
  v24->refCount_.refCount = 1LL;
  v24->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::IInspectable::IUnknown::__vftable = (CShellExperienceViewStateChangedEventArgs_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IInspectable'};
  v24->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> >::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  v24->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> >_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IWeakReferenceSource'};
  v24->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  v24->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::IInspectable::IUnknown::__vftable = (CShellExperienceViewStateChangedEventArgs_vtbl *)CShellExperienceViewStateChangedEventArgs::`vftable'{for `IInspectable'};
  v24->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> >::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  v24->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> >_vtbl *)CShellExperienceViewStateChangedEventArgs::`vftable'{for `IWeakReferenceSource'};
  v24->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  v24->_viewWrapper.ptr_ = 0LL;
  v24->_propertySet.ptr_ = 0LL;
  v24->_eventName.hstr_ = 0LL;
  v59.ptr_ = v24;
  v57.buffer_ = 0LL;
  if ( v24->_viewWrapper.ptr_ != view )
  {
    view->AddRef(view);
    v27 = v24->_viewWrapper.ptr_;
    v24->_viewWrapper.ptr_ = view;
    if ( v27 )
      v27->Release(v27);
  }
  v24->_state = v71;
  if ( !v5 || v5 != v24->_eventName.hstr_ )
  {
    WindowsDeleteString(v24->_eventName.hstr_);
    v24->_eventName.hstr_ = 0LL;
    v28 = WindowsDuplicateString(v5, &v24->_eventName.hstr_);
    v9 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1Bu,
        "internal\\onecoreuapshell\\private\\inc\\shellexperienceviewstatechangedeventargs.h",
        v28);
      Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(&v59);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v57);
      goto LABEL_103;
    }
  }
  v29 = v24->_propertySet.ptr_;
  v30 = propertySet;
  if ( v29 != propertySet )
  {
    if ( propertySet )
    {
      propertySet->AddRef(propertySet);
      v29 = v24->_propertySet.ptr_;
    }
    v24->_propertySet.ptr_ = v30;
    if ( v29 )
      v29->Release(v29);
  }
  args.ptr_ = &v24->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>;
  v24->AddRef(&v24->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>);
  v59.ptr_ = 0LL;
  rawValue = v24->refCount_.rawValue;
  v61[1] = (wchar_t *)rawValue;
  while ( rawValue >= 0 )
  {
    v32 = rawValue - 1;
    v33 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v24->refCount_, rawValue - 1, rawValue);
    if ( v33 == rawValue )
      goto LABEL_51;
  }
  v32 = _InterlockedDecrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_51:
  if ( !v32 )
  {
    ((void (__fastcall *)(CShellExperienceViewStateChangedEventArgs *, __int64))v24->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>)(
      v24,
      1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  v10 = handlerMarshaled.m_marshal.ptr_;
  v34 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >;
  spThis.ptr_ = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >;
  if ( this != (CShellExperienceDispatcher *)-160LL )
    v34->AddRef(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >);
  v35 = args.ptr_;
  v63 = args.ptr_;
  if ( args.ptr_ )
    args.ptr_->AddRef(args.ptr_);
  v36 = v10;
  v64 = v10;
  v10->AddRef(v10);
  v37 = v34;
  v65[0] = v34;
  if ( v34 )
    v34->AddRef(v34);
  taskPoolContext = this->_taskPoolContext;
  v67 = 0LL;
  v38 = operator new(0x28uLL, &std::nothrow);
  v39 = v38;
  v40 = 0LL;
  if ( v38 )
  {
    *((_DWORD *)v38 + 3) = 1;
    *v38 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    v39[2] = 0LL;
    if ( v39 + 2 != &v63 )
    {
      v39[2] = v35;
      v35 = 0LL;
    }
    v39[3] = 0LL;
    if ( v39 + 3 != &v64 )
    {
      v39[3] = v10;
      v36 = 0LL;
    }
    v39[4] = 0LL;
    if ( v39 + 4 != v65 )
    {
      v39[4] = v34;
      v37 = 0LL;
    }
    *v39 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0f78036a87d302438aca0a4fb7380d07___::_vftable_;
    v40 = v39;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, taskPoolContext);
  if ( v40 )
    (*(void (__fastcall **)(_QWORD *))(*v40 + 16LL))(v40);
  if ( v37 )
    v37->Release(v37);
  if ( v36 )
    v36->Release(v36);
  if ( v35 )
    v35->Release(v35);
  if ( v9 >= 0 )
  {
    if ( v34 )
      v34->Release(v34);
    v41 = args.ptr_;
    if ( args.ptr_ )
    {
      args.ptr_ = 0LL;
      v41->Release(v41);
    }
LABEL_82:
    v9 = 0;
    goto LABEL_83;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x285u,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThis);
LABEL_108:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&args);
LABEL_83:
  if ( v10 )
    v10->Release(v10);
LABEL_85:
  WindowsDeleteString(viewAppUserModelId.hstr_);
  return (unsigned int)v9;
}
