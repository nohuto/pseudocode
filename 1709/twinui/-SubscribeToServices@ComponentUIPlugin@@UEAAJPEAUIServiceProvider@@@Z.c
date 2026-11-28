/*
 * XREFs of ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007AFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180055D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18005E9CC (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800602E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18006D61C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A639C (--0-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@P.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6440 (-Stop@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?StartActivity@SuscribeToComponentRelationshipStore@CUITelemetry@@QEAAXXZ @ 0x1800A6664 (-StartActivity@SuscribeToComponentRelationshipStore@CUITelemetry@@QEAAXXZ.c)
 *     ??1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ @ 0x1800A671C (--1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::SubscribeToServices(
        ComponentUIPlugin *this,
        IAppLayoutItem *serviceProvider,
        bool a3)
{
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rbx
  int *p_LockCount; // rsi
  __int64 v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // edi
  _RTL_CRITICAL_SECTION_DEBUG *v10; // rdi
  IServiceProvider *ptr; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *v12; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v13; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v14; // rdi
  __int64 v15; // rdi
  _QWORD *v16; // rax
  HRESULT v17; // eax
  wil::ReportingKind v18; // edx
  bool v19; // cl
  unsigned __int64 v20; // r8
  HRESULT v21; // eax
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> *v22; // rsi
  HRESULT v23; // edx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *); // rax
  unsigned int v26; // edx
  unsigned int v27; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > handler; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v29; // [rsp+40h] [rbp-C8h]
  Windows::Internal::StringReference v30; // [rsp+50h] [rbp-B8h] BYREF
  CUITelemetry::SuscribeToComponentRelationshipStore activity; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  v30._hstring = (HSTRING__ *)-2LL;
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "SuscribeToComponentRelationshipStore",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)CUITelemetry::SuscribeToComponentRelationshipStore::`vftable';
  CUITelemetry::SuscribeToComponentRelationshipStore::StartActivity((CUITelemetry::SuscribeToComponentRelationshipStore *)&activity.m_callbackHolder);
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_cs,
    serviceProvider);
  DebugInfo = this->_cs.cs_.DebugInfo;
  p_LockCount = &this->_cs.cs_.LockCount;
  v7 = *(_QWORD *)&this->_cs.cs_.LockCount;
  if ( v7 )
  {
    *(_QWORD *)p_LockCount = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, GUID *, GUID *, int *))(*(_QWORD *)&DebugInfo->Type
                                                                                       + 24LL))(
         DebugInfo,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         &this->_cs.cs_.LockCount);
  v9 = v8;
  if ( v8 < 0 )
  {
    v26 = 475;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v26,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v8);
    goto LABEL_16;
  }
  v10 = this->_cs.cs_.DebugInfo;
  ptr = this->_shellServiceProvider.ptr_;
  if ( ptr )
  {
    this->_shellServiceProvider.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v8 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, GUID *, GUID *, Microsoft::WRL::ComPtr<IServiceProvider> *))(*(_QWORD *)&v10->Type + 24LL))(
         v10,
         &GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
         &GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
         &this->_shellServiceProvider);
  v9 = v8;
  if ( v8 < 0 )
  {
    v26 = 478;
    goto LABEL_20;
  }
  *(_QWORD *)&v29 = ComponentUIPlugin::_OnViewEvent;
  DWORD2(v29) = 0;
  v30._header.Reserved.Reserved1 = &this[-1]._pidViewlessHostToCrashDetectorMap._Mask;
  *(_OWORD *)&v30._header.Reserved.Reserved2[8] = v29;
  v12 = 0LL;
  v13 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v13);
    *(HSTRING_HEADER *)&v14[1].__vftable = v30._header;
    v14->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64_::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64___lambda_063966950a8811b4d120d159fce9625a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64_::_vftable_;
    v12 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *)v14;
  }
  *(_QWORD *)&v29 = v12;
  v15 = *(_QWORD *)p_LockCount;
  Windows::Internal::StringReference::StringReference(
    (Windows::Internal::StringReference *)&v30._header,
    (const wchar_t (*)[45])L"Windows.Internal.ShellExperience.ComponentUI");
  v17 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *, _QWORD, _QWORD, void **))(*(_QWORD *)v15 + 48LL))(
          v15,
          v12,
          0LL,
          *v16,
          &this->_cs.cs_.OwningThread);
  v9 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1E2u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v17);
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v19, v18, v20);
    handler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
    v21 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *))p_LockCount)(
            *(_QWORD *)p_LockCount,
            &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
            &handler);
    v9 = v21;
    if ( v21 < 0 )
    {
      v27 = 490;
    }
    else
    {
      v22 = handler.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&this->_cs.cs_.SpinCount);
      v21 = v22->Invoke(
              v22,
              (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_cs.cs_.OwningThread,
              (Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)&this->_cs.cs_.SpinCount);
      v9 = v21;
      if ( v21 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
        wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          v23);
        v9 = 0;
        goto LABEL_13;
      }
      v27 = 491;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  }
LABEL_13:
  if ( v12 )
  {
    *(_QWORD *)&v29 = 0LL;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *))v12->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v12);
    else
      Release(v12);
  }
LABEL_16:
  CUITelemetry::SuscribeToComponentRelationshipStore::~SuscribeToComponentRelationshipStore((CUITelemetry::SuscribeToComponentRelationshipStore *)&activity.m_callbackHolder);
  return v9;
}
