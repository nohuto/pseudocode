/*
 * XREFs of ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801A28C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18002BD2C (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18006221C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180063B50 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A1F4C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::SubscribeToServices(ComponentUIPlugin *this, IServiceProvider *serviceProvider)
{
  Microsoft::WRL::Wrappers::CriticalSection *p_cs; // rdi
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rbx
  int *p_LockCount; // rsi
  __int64 v6; // rcx
  HRESULT v7; // ebx
  unsigned int v8; // edx
  _RTL_CRITICAL_SECTION_DEBUG *v9; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v10; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v11; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v12; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *v13; // r14
  __int64 v14; // rbx
  _QWORD *v15; // rax
  HRESULT v16; // eax
  wil::ReportingKind v17; // edx
  bool v18; // cl
  unsigned __int64 v19; // r8
  HRESULT v20; // eax
  unsigned int v21; // edx
  IViewEventDispatcherCrashRecovery *ptr; // rsi
  Microsoft::WRL::ComPtr<IViewEventDispatcherCrashRecovery> viewEventDispatcherCrashRecovery; // [rsp+30h] [rbp-50h] BYREF
  __int128 handler; // [rsp+38h] [rbp-48h] OVERLAPPED
  __int64 v26; // [rsp+48h] [rbp-38h]
  Windows::Internal::StringReference v27; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v26 = -2LL;
  p_cs = &this->_cs;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IServiceProvider> *)&this->_cs,
    serviceProvider);
  DebugInfo = p_cs->cs_.DebugInfo;
  p_LockCount = &this->_cs.cs_.LockCount;
  v6 = *(_QWORD *)&this->_cs.cs_.LockCount;
  if ( v6 )
  {
    *(_QWORD *)p_LockCount = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, GUID *, GUID *, int *))(*(_QWORD *)&DebugInfo->Type
                                                                                       + 24LL))(
         DebugInfo,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         &this->_cs.cs_.LockCount);
  if ( v7 < 0 )
  {
    v8 = 503;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v7);
    return (unsigned int)v7;
  }
  v9 = p_cs->cs_.DebugInfo;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_shellServiceProvider);
  v7 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, GUID *, GUID *, Microsoft::WRL::ComPtr<IServiceProvider> *))(*(_QWORD *)&v9->Type + 24LL))(
         v9,
         &GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
         &GUID_998b4eac_6ac8_4db4_a28d_cf69c0d23e4b,
         &this->_shellServiceProvider);
  if ( v7 < 0 )
  {
    v8 = 506;
    goto LABEL_5;
  }
  *(_QWORD *)&handler = ComponentUIPlugin::_OnViewEvent;
  DWORD2(handler) = 0;
  v27._hstring = (HSTRING__ *)&this[-1]._pidViewlessHostToCrashDetectorMap._Mask;
  *(_OWORD *)&v27._header.Reserved.Reserved1 = handler;
  v10 = 0LL;
  v11 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *)operator new(0x28uLL, &std::nothrow);
  v12 = v11;
  v13 = 0LL;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v11);
    v12[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *)&v27._hstring;
    v12[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> >_vtbl **)&v27._header.Reserved.Reserved2[8];
    v12->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> >_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_063966950a8811b4d120d159fce9625a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::_vftable_;
    v10 = v12;
    v13 = v12;
  }
  *(_QWORD *)&handler = v10;
  v14 = *(_QWORD *)p_LockCount;
  Windows::Internal::StringReference::StringReference(
    &v27,
    (const wchar_t (*)[45])L"Windows.Internal.ShellExperience.ComponentUI");
  v16 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *, _QWORD, _QWORD, void **))(*(_QWORD *)v14 + 48LL))(
          v14,
          v10,
          0LL,
          *v15,
          &this->_cs.cs_.OwningThread);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1FEu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v16);
    goto LABEL_18;
  }
  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v18, v17, v19);
  viewEventDispatcherCrashRecovery.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewEventDispatcherCrashRecovery);
  v20 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IViewEventDispatcherCrashRecovery> *))p_LockCount)(
          *(_QWORD *)p_LockCount,
          &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
          &viewEventDispatcherCrashRecovery);
  v7 = v20;
  if ( v20 < 0 )
  {
    v21 = 518;
LABEL_16:
    wil::details::in1diag3::Return_Hr(retaddr, v21, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewEventDispatcherCrashRecovery);
    goto LABEL_18;
  }
  ptr = viewEventDispatcherCrashRecovery.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&this->_cs.cs_.SpinCount);
  v20 = ((__int64 (__fastcall *)(IViewEventDispatcherCrashRecovery *, void *, unsigned __int64 *))ptr->RecoverViews)(
          ptr,
          this->_cs.cs_.OwningThread,
          &this->_cs.cs_.SpinCount);
  v7 = v20;
  if ( v20 < 0 )
  {
    v21 = 519;
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewEventDispatcherCrashRecovery);
  v7 = 0;
LABEL_18:
  if ( v13 )
  {
    *(_QWORD *)&handler = 0LL;
    v10->Release(v10);
  }
  return (unsigned int)v7;
}
