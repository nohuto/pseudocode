/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180048520
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000BEF4 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800472E0 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047370 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800477DC (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180047A60 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047EF4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180048110 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003C5D0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800974BC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??1?$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18015FE10 (--1-$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x180163A60 (--$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$.c)
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x180163B20 (--$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QE.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Internal::Shell::Experience::ShellExperienceViewState state,
        HSTRING eventName,
        Windows::Foundation::Collections::IPropertySet *propertySet)
{
  CShellExperienceDispatcher *v6; // rsi
  HRESULT v7; // eax
  HRESULT Error; // r15d
  CMarshaledInterface::CMarshalStream *v9; // r14
  _RTL_SRWLOCK *p_m_lock; // r13
  ShellExperienceView *Mylast; // rbx
  ShellExperienceView *Myfirst; // rdi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  int v14; // esi
  int v15; // eax
  ShellExperienceListener *v16; // rbx
  ShellExperienceListener *i; // rdi
  CRefCountedObject<ShellExperienceAppidRegistration> *v18; // rax
  signed int v19; // eax
  signed int v20; // eax
  CMarshaledInterface::CMarshalStream *v21; // rax
  Windows::Internal::Shell::Experience::ShellExperienceViewState v22; // r15d
  CShellExperienceViewStateChangedEventArgs *v23; // rbx
  IMarshal *v24; // rcx
  LPUNKNOWN v25; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v26; // rcx
  HSTRING v27; // r15
  int v28; // eax
  Windows::Foundation::Collections::IPropertySet *v29; // rdi
  Windows::Foundation::Collections::IPropertySet *v30; // rcx
  signed __int64 rawValue; // rax
  signed __int32 v32; // ecx
  signed __int64 v33; // rtt
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > *v34; // rbx
  Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *v35; // r12
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > *v36; // r13
  unsigned int taskPoolContext; // r15d
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *pTask; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v39; // rax
  Windows::Internal::ComTaskPool::TaskData *pFront; // rdx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v41; // rsi
  __int64 v42; // r8
  Windows::Internal::ComTaskPool::TaskData *v43; // rcx
  Windows::Internal::ComTaskPool::TaskData *pBack; // rsi
  Windows::Internal::ComTaskPool::CThread *v45; // rsi
  __int64 (__fastcall *v46)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *); // rax
  Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *v47; // rcx
  __int64 (__fastcall *v48)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *); // rax
  HRESULT v51; // eax
  HRESULT v52; // eax
  Windows::Internal::ComTaskPool::TaskData **p_pNext; // rax
  Microsoft::WRL::Wrappers::HString experience; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::Wrappers::HString viewAppUserModelId; // [rsp+48h] [rbp-B8h] BYREF
  INT32 result; // [rsp+50h] [rbp-B0h] BYREF
  INT32 v57; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v58; // [rsp+58h] [rbp-A8h] BYREF
  void *hEventWait; // [rsp+60h] [rbp-A0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> args; // [rsp+68h] [rbp-98h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+70h] [rbp-90h] BYREF
  unsigned int viewState; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v63; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v64; // [rsp+80h] [rbp-80h] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v66; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs> v67; // [rsp+98h] [rbp-68h] BYREF
  CMarshaledInterface handlerMarshaled; // [rsp+A0h] [rbp-60h]
  Windows::Internal::ComTaskPool::CThread *ppThreadToWaitFor; // [rsp+A8h] [rbp-58h] BYREF
  CMarshaledInterface::CMarshalStream *v70; // [rsp+B0h] [rbp-50h]
  Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *v71; // [rsp+B8h] [rbp-48h] BYREF
  CMarshaledInterface::CMarshalStream *v72; // [rsp+C0h] [rbp-40h] BYREF
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > *v73; // [rsp+C8h] [rbp-38h] BYREF
  Windows::Internal::ComTaskPool::TaskList pCancelledTasks; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t *appId; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t *v76[2]; // [rsp+E8h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> spThis; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v78; // [rsp+100h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+108h] [rbp+8h]
  __int64 v80; // [rsp+110h] [rbp+10h]
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v81; // [rsp+118h] [rbp+18h]
  __int64 v82; // [rsp+120h] [rbp+20h]
  void *retaddr; // [rsp+178h] [rbp+78h]
  Windows::Internal::ComTaskPool::TaskData *viewId; // [rsp+188h] [rbp+88h] BYREF
  Windows::Internal::Shell::Experience::ShellExperienceViewState v86; // [rsp+190h] [rbp+90h]
  HSTRING string; // [rsp+198h] [rbp+98h]

  string = eventName;
  v86 = state;
  v78 = -2LL;
  v6 = this;
  WindowsDeleteString(0LL);
  viewAppUserModelId.hstr_ = 0LL;
  v7 = view->get_AppUserModelId(view, (HSTRING__ **)&viewAppUserModelId);
  Error = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x23Eu,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v7);
    goto LABEL_94;
  }
  v9 = 0LL;
  handlerMarshaled._spMarshal.ptr_ = 0LL;
  p_m_lock = &v6->_lock.m_lock;
  AcquireSRWLockShared(&v6->_lock.m_lock);
  lock.m_ptr = &v6->_lock.m_lock;
  Mylast = v6->_views._Mylast;
  Myfirst = v6->_views._Myfirst;
  if ( Myfirst != Mylast )
  {
    do
    {
      ptr = Myfirst->_viewWrapper.ptr_;
      if ( Myfirst->_viewWrapper.ptr_ )
      {
        if ( ptr == view )
          break;
        v65 = 0LL;
        v64 = 0LL;
        if ( ptr->QueryInterface(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v65) >= 0 )
        {
          v14 = view->QueryInterface(view, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v64);
          if ( v14 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
          if ( v14 >= 0 && v65 == v64 )
            break;
        }
      }
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    v6 = this;
  }
  if ( Myfirst == v6->_views._Mylast )
  {
    Error = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x248u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      -2147319765);
    goto LABEL_109;
  }
  if ( !Myfirst->_experience.hstr_ )
  {
    LODWORD(viewId) = 0;
    v51 = view->get_ViewInstanceId(view, (unsigned int *)&viewId);
    if ( v51 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x24Fu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v51);
    appId = (wchar_t *)WindowsGetStringRawBuffer(viewAppUserModelId.hstr_, 0LL);
    viewState = v86;
    ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
      &viewState,
      (unsigned int *)&viewId,
      (const wchar_t **)&appId);
    Error = 0;
    goto LABEL_109;
  }
  WindowsDeleteString(0LL);
  experience.hstr_ = 0LL;
  v15 = WindowsDuplicateString(Myfirst->_experience.hstr_, &experience.hstr_);
  Error = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x255u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v15);
    WindowsDeleteString(experience.hstr_);
    experience.hstr_ = 0LL;
LABEL_109:
    if ( p_m_lock )
      ReleaseSRWLockShared(p_m_lock);
    goto LABEL_91;
  }
  v16 = v6->_listeners._Mylast;
  for ( i = v6->_listeners._Myfirst; i != v16; ++i )
  {
    v18 = i->_registration.ptr_;
    result = 0;
    v19 = WindowsCompareStringOrdinal(v18->_aumid.hstr_, viewAppUserModelId.hstr_, &result);
    if ( v19 < 0 )
    {
      RaiseException(v19, 1u, 0, 0LL);
      JUMPOUT(0x18012B9BFLL);
    }
    if ( !result )
    {
      v57 = 0;
      v20 = WindowsCompareStringOrdinal(i->_experience.hstr_, experience.hstr_, &v57);
      if ( v20 < 0 )
      {
        RaiseException(v20, 1u, 0, 0LL);
        JUMPOUT(0x18012B9ACLL);
      }
      if ( !v57 )
        break;
    }
  }
  if ( i == v6->_listeners._Mylast )
  {
    v58 = 0;
    v52 = view->get_ViewInstanceId(view, &v58);
    if ( v52 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x266u,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v52);
    v76[0] = (wchar_t *)WindowsGetStringRawBuffer(viewAppUserModelId.hstr_, 0LL);
    v22 = v86;
    v63 = v86;
    ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
      &v63,
      &v58,
      (const wchar_t **)v76);
  }
  else
  {
    v21 = i->_marshaledHandler._spMarshal.ptr_;
    if ( v21 )
    {
      v9 = i->_marshaledHandler._spMarshal.ptr_;
      v21->AddRef(v9);
      handlerMarshaled._spMarshal.ptr_ = v9;
    }
    v22 = v86;
  }
  WindowsDeleteString(experience.hstr_);
  experience.hstr_ = 0LL;
  if ( p_m_lock )
    ReleaseSRWLockShared(p_m_lock);
  if ( !v9 )
    goto LABEL_90;
  args.ptr_ = 0LL;
  v23 = (CShellExperienceViewStateChangedEventArgs *)operator new(0x70uLL, &std::nothrow);
  v66.buffer_ = v23;
  if ( !v23 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v66);
    Error = -2147024882;
LABEL_118:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x26Fu,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      Error);
    goto LABEL_139;
  }
  v23->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  v23->marshaller_.ptr_ = 0LL;
  ppunkMarshal = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v24 = v23->marshaller_.ptr_;
    if ( v24 )
    {
      v23->marshaller_.ptr_ = 0LL;
      v24->Release(v24);
    }
    ppunkMarshal->QueryInterface(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      (void **)&v23->marshaller_.ptr_);
  }
  v25 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    v25->Release(v25);
  }
  v23->refCount_.refCount = 1LL;
  v23->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::IInspectable::IUnknown::__vftable = (CShellExperienceViewStateChangedEventArgs_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IInspectable'};
  v23->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  v23->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IWeakReferenceSource'};
  v23->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  v23->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::IInspectable::IUnknown::__vftable = (CShellExperienceViewStateChangedEventArgs_vtbl *)CShellExperienceViewStateChangedEventArgs::`vftable'{for `IInspectable'};
  v23->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  v23->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)CShellExperienceViewStateChangedEventArgs::`vftable'{for `IWeakReferenceSource'};
  v23->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs::IInspectable::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>_vtbl *)CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  v23->_viewWrapper.ptr_ = 0LL;
  v23->_propertySet.ptr_ = 0LL;
  v23->_eventName.hstr_ = 0LL;
  v67.ptr_ = v23;
  v66.buffer_ = 0LL;
  if ( v23->_viewWrapper.ptr_ != view )
  {
    view->AddRef(view);
    v26 = v23->_viewWrapper.ptr_;
    v23->_viewWrapper.ptr_ = view;
    if ( v26 )
      v26->Release(v26);
  }
  v23->_state = v22;
  v27 = string;
  if ( !string || string != v23->_eventName.hstr_ )
  {
    WindowsDeleteString(v23->_eventName.hstr_);
    v23->_eventName.hstr_ = 0LL;
    v28 = WindowsDuplicateString(v27, &v23->_eventName.hstr_);
    Error = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1Bu,
        "internal\\onecoreuapshell\\private\\inc\\shellexperienceviewstatechangedeventargs.h",
        v28);
      Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(&v67);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v66);
      goto LABEL_118;
    }
  }
  v29 = propertySet;
  if ( v23->_propertySet.ptr_ != propertySet )
  {
    if ( propertySet )
      propertySet->AddRef(propertySet);
    v30 = v23->_propertySet.ptr_;
    v23->_propertySet.ptr_ = v29;
    if ( v30 )
      v30->Release(v30);
  }
  args.ptr_ = &v23->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>;
  v23->AddRef(&v23->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>);
  v67.ptr_ = 0LL;
  rawValue = v23->refCount_.rawValue;
  v76[1] = (wchar_t *)rawValue;
  while ( rawValue >= 0 )
  {
    v32 = rawValue - 1;
    v33 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v23->refCount_, rawValue - 1, rawValue);
    if ( v33 == rawValue )
      goto LABEL_52;
  }
  v32 = _InterlockedDecrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_52:
  if ( !v32 )
  {
    ((void (__fastcall *)(CShellExperienceViewStateChangedEventArgs *, __int64))v23->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>)(
      v23,
      1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  v34 = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >;
  spThis.ptr_ = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >;
  if ( v6 != (CShellExperienceDispatcher *)-168LL )
    v34->AddRef(&v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >);
  v35 = args.ptr_;
  v71 = args.ptr_;
  if ( args.ptr_ )
    args.ptr_->AddRef(args.ptr_);
  v9 = handlerMarshaled._spMarshal.ptr_;
  v70 = handlerMarshaled._spMarshal.ptr_;
  v72 = handlerMarshaled._spMarshal.ptr_;
  handlerMarshaled._spMarshal.ptr_->AddRef(handlerMarshaled._spMarshal.ptr_);
  v36 = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >;
  v73 = &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >;
  if ( v6 != (CShellExperienceDispatcher *)-168LL )
    v34->AddRef(&v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> >);
  taskPoolContext = v6->_taskPoolContext;
  pTask = 0LL;
  v80 = 0LL;
  v39 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v41 = v39;
  if ( v39 )
  {
    v39->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v39->refcount_ = 1;
    v39->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    v41->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::_vftable_;
    v42 = 0LL;
    v41[1].__vftable = 0LL;
    if ( &v41[1] != (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)&v71 )
    {
      v41[1].__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>_vtbl *)v35;
      v35 = 0LL;
      v71 = 0LL;
    }
    *(_QWORD *)&v41[1].gap8 = 0LL;
    pFront = (Windows::Internal::ComTaskPool::TaskData *)&v72;
    if ( &v41[1].gap8 != (_BYTE *)&v72 )
    {
      *(_QWORD *)&v41[1].gap8 = v9;
      v70 = 0LL;
      v72 = 0LL;
    }
    v41[2].__vftable = 0LL;
    if ( &v41[2] != (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)&v73 )
    {
      v41[2].__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>_vtbl *)v34;
      v36 = 0LL;
      v73 = 0LL;
    }
    pTask = v41;
  }
  else
  {
    v42 = 0LL;
  }
  v81 = pTask;
  if ( pTask )
  {
    v82 = 0LL;
    hEventWait = 0LL;
    ppThreadToWaitFor = 0LL;
    pCancelledTasks = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
              (HMODULE)hEventWait,
              MTA,
              TraceLogging,
              taskPoolContext,
              pTask,
              &pCancelledTasks,
              &ppThreadToWaitFor);
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    pFront = pCancelledTasks._pFront;
    viewId = pCancelledTasks._pFront;
    v43 = pCancelledTasks._pFront;
    v42 = 0LL;
    pBack = pCancelledTasks._pBack;
    if ( pCancelledTasks._pFront )
    {
      pFront = pCancelledTasks._pFront->pNext;
      viewId = pFront;
      pCancelledTasks._pFront->pNext = 0LL;
      if ( pBack == v43 )
        pBack = 0LL;
    }
    while ( v43 )
    {
      Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v43, (unsigned int)pFront);
      pFront = viewId;
      v42 = 0LL;
      v43 = viewId;
      if ( viewId )
      {
        p_pNext = &viewId->pNext;
        pFront = viewId->pNext;
        viewId = pFront;
        *p_pNext = 0LL;
        if ( pBack == v43 )
          pBack = 0LL;
      }
    }
    v45 = ppThreadToWaitFor;
    if ( Error >= 0 && ppThreadToWaitFor )
    {
      Error = 0;
      if ( WaitForSingleObject(ppThreadToWaitFor->_hEventStart, 0xFFFFFFFF) == -1 )
        Error = ResultFromKnownLastError();
      if ( (v45->_task.options & 2) == 0 )
      {
        CloseHandle(v45->_hEventStart);
        v45->_hEventStart = 0LL;
      }
      if ( Error >= 0 )
        Error = v45->_hrInitialize;
    }
    if ( hEventWait )
    {
      AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      if ( !Windows::Internal::ComTaskPool::s_hEventCache )
      {
        Windows::Internal::ComTaskPool::s_hEventCache = hEventWait;
        hEventWait = 0LL;
      }
      ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      if ( hEventWait )
        CloseHandle(hEventWait);
    }
    if ( v45 )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *))v45->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v45);
      else
        ((void (__fastcall *)(Windows::Internal::ComTaskPool::CThread *, Windows::Internal::ComTaskPool::TaskData *, __int64))Release)(
          v45,
          pFront,
          v42);
    }
  }
  else
  {
    Error = -2147024882;
  }
  if ( pTask )
  {
    v46 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *))pTask->Release;
    if ( v46 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(pTask);
    else
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *, Windows::Internal::ComTaskPool::TaskData *, __int64))v46)(
        pTask,
        pFront,
        v42);
  }
  if ( v36 )
    ((void (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > *, Windows::Internal::ComTaskPool::TaskData *, __int64))v36->Release)(
      v36,
      pFront,
      v42);
  if ( v70 )
    ((void (__fastcall *)(CMarshaledInterface::CMarshalStream *, Windows::Internal::ComTaskPool::TaskData *, __int64))v70->Release)(
      v70,
      pFront,
      v42);
  if ( v35 )
    ((void (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, Windows::Internal::ComTaskPool::TaskData *, __int64))v35->Release)(
      v35,
      pFront,
      v42);
  if ( Error >= 0 )
  {
    if ( v34 )
      ((void (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > *, Windows::Internal::ComTaskPool::TaskData *, __int64))v34->Release)(
        v34,
        pFront,
        v42);
    v47 = args.ptr_;
    if ( args.ptr_ )
    {
      args.ptr_ = 0LL;
      ((void (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, Windows::Internal::ComTaskPool::TaskData *, __int64))v47->Release)(
        v47,
        pFront,
        v42);
    }
LABEL_90:
    Error = 0;
    goto LABEL_91;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x27Au,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    Error);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThis);
LABEL_139:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&args);
LABEL_91:
  if ( v9 )
  {
    v48 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *))v9->Release;
    if ( v48 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v9);
    else
      v48(v9);
  }
LABEL_94:
  WindowsDeleteString(viewAppUserModelId.hstr_);
  return (unsigned int)Error;
}
