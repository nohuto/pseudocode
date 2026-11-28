/*
 * XREFs of ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180080F78
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180081178 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180081414 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180048D60 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800551F4 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::RegisterAumid(
        CSingleViewShellExperience *this,
        HSTRING__ *aumid,
        EventRegistrationToken *token)
{
  char v4; // bl
  IWeakReference *ptr; // r14
  HSTRING__ *hstr; // r13
  Windows::Internal::Shell::Experience::ShellExperienceRegistrationFlags flags; // r12d
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v8; // rsi
  IAsyncCallbackDispatcher *handler; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v11; // rbx
  HSTRING__ *v12; // r9
  __int64 (__fastcall *v13)(CShellExperienceDispatcher *, HSTRING__ *, HSTRING__ *, HSTRING, Windows::Internal::Shell::Experience::ShellExperienceRegistrationFlags, Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *, EventRegistrationToken *); // rax
  HRESULT v14; // eax
  HRESULT v15; // ebx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int (__fastcall *v18)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v21; // [rsp+60h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v22; // [rsp+68h] [rbp-39h] BYREF
  CSingleViewShellExperience *v23; // [rsp+70h] [rbp-31h]
  CShellExperienceDispatcher *v24; // [rsp+78h] [rbp-29h]
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> v25; // [rsp+80h] [rbp-21h] BYREF
  __int64 v26; // [rsp+88h] [rbp-19h]
  __int64 v27; // [rsp+90h] [rbp-11h]
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+98h] [rbp-9h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v26 = -2LL;
  v4 = 0;
  ptr = this->_weakRefParent.ptr_;
  v21.ptr_ = (IAppLayoutItem *)ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
  if ( (this->_flags & 2) != 0 )
  {
    v28.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v28, L"ShellExperience", 0x10u, 0xFu);
    v4 = 1;
    hstr = v28.hstr_;
  }
  else
  {
    hstr = 0LL;
  }
  if ( (v4 & 1) != 0 )
    v28.hstr_ = 0LL;
  flags = ((unsigned int)this->_flags >> 3) & 1;
  if ( (this->_flags & 0x10) != 0 )
    goto LABEL_16;
  v24 = (CShellExperienceDispatcher *)this->_dispatcher.ptr_;
  v8 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)ptr;
  v22.ptr_ = (IAppLayoutItem *)ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
  v23 = this;
  handler = 0LL;
  v27 = 0LL;
  v10 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)operator new(0x20uLL, &std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    v10->ptr_ = (IAppLayoutItem *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    HIDWORD(v10[1].ptr_) = 1;
    v10->ptr_ = (IAppLayoutItem *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    v11[2].ptr_ = 0LL;
    if ( &v11[2] != &v22 )
    {
      v11[2].ptr_ = (IAppLayoutItem *)ptr;
      v8 = 0LL;
      v22.ptr_ = 0LL;
    }
    v11[3].ptr_ = (IAppLayoutItem *)this;
    v11->ptr_ = (IAppLayoutItem *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ShellExperienceDispatcher_____ptr64_Windows::Internal::Shell::Experience::IShellExperienceDispatcher_____ptr64__Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____ptr64_::___Windows::Internal::Shell::Experience::IShellExperienceDispatcher_____ptr64_Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher_____ptr64_Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____ptr64___lambda_758b2e0460ec60a3197f9f2eea1280c5___1_Windows::Internal::Shell::Experience::IShellExperienceDispatcher_____ptr64_Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____ptr64_::_vftable_;
    handler = (IAsyncCallbackDispatcher *)v11;
  }
  v25.ptr_ = handler;
  v12 = this->_experience.hstr_;
  v13 = *(__int64 (__fastcall **)(CShellExperienceDispatcher *, HSTRING__ *, HSTRING__ *, HSTRING, Windows::Internal::Shell::Experience::ShellExperienceRegistrationFlags, Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *, EventRegistrationToken *))v24->gap30;
  if ( v13 == CShellExperienceDispatcher::RegisterForShellExperienceViewEvents )
    v14 = CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
            v24,
            aumid,
            hstr,
            v12,
            flags,
            (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *)handler,
            token);
  else
    v14 = ((__int64 (__fastcall *)(CShellExperienceDispatcher *, HSTRING__ *, HSTRING__ *, HSTRING__ *))v13)(
            v24,
            aumid,
            hstr,
            v12);
  v15 = v14;
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v25);
  if ( v8 )
  {
    v22.ptr_ = 0LL;
    Release = v8->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v8);
    else
      Release(v8);
  }
  if ( v15 >= 0 )
LABEL_16:
    v15 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x82u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v15);
  if ( ptr )
  {
    v21.ptr_ = 0LL;
    v18 = ptr->Release;
    if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)ptr);
    else
      v18(ptr);
  }
  return (unsigned int)v15;
}
