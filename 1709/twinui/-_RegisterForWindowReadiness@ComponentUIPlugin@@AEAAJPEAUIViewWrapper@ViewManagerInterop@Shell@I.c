/*
 * XREFs of ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180011D44
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800109B0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     _lambda_11714732e7b3eb91baccd0dd75cb33af_::operator() @ 0x1801E7E50 (_lambda_11714732e7b3eb91baccd0dd75cb33af_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000C0C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::_RegisterForWindowReadiness(
        ComponentUIPlugin *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *v6; // rdi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  HRESULT v9; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemFactory> *); // rax
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *ptr; // rcx
  unsigned int v13; // edx
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int128 v15; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int vidComponent; // [rsp+98h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+A0h] [rbp+40h] BYREF
  EventRegistrationToken token; // [rsp+A8h] [rbp+48h] BYREF

  clientWindowState.ptr_ = 0LL;
  v4 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x329u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v4);
    goto LABEL_15;
  }
  EnterCriticalSection(&this->_cs.cs_);
  LODWORD(v14) = 0;
  *(_QWORD *)&v15 = this;
  *((_QWORD *)&v15 + 1) = ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged;
  v6 = 0LL;
  v7 = operator new(0x28uLL, &std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v7[3] = 1;
    *(_QWORD *)v7 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    *((_OWORD *)v8 + 1) = v15;
    *((_QWORD *)v8 + 4) = v14;
    *(_QWORD *)v8 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_9eea1ab682485fe6fab854c6f01a0ab8___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64_::_vftable_;
    v6 = (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *)v8;
  }
  v9 = clientWindowState.ptr_->add_ClientWindowReadyForPresentationChanged(clientWindowState.ptr_, v6, &token);
  v5 = v9;
  if ( v9 < 0 )
  {
    v13 = 814;
LABEL_23:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v9);
    goto LABEL_10;
  }
  v9 = view->get_ViewInstanceId(view, &vidComponent);
  v5 = v9;
  if ( v9 < 0 )
  {
    v13 = 817;
    goto LABEL_23;
  }
  v9 = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, _QWORD, __int64))this->m_componentRelationshipStore.ptr_->SetTokenClientWindowReadyForPresentationChangedForComponent)(
         this->m_componentRelationshipStore.ptr_,
         vidComponent,
         token.value);
  v5 = v9;
  if ( v9 < 0 )
  {
    v13 = 818;
    goto LABEL_23;
  }
  v5 = 0;
LABEL_10:
  if ( v6 )
  {
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemFactory> *))v6->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemFactory> *)v6);
    else
      Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemFactory> *)v6);
  }
  if ( this != (ComponentUIPlugin *)-176LL )
    LeaveCriticalSection(&this->_cs.cs_);
LABEL_15:
  ptr = clientWindowState.ptr_;
  if ( clientWindowState.ptr_ )
  {
    clientWindowState.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v5;
}
