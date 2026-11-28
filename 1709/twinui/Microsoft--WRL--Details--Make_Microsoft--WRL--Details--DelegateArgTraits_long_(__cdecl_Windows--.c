/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___1_Windows::UI::Popups::IUICommand_____ptr64___lambda_15226909e3727a721200a4d44fc78132___ @ 0x1801B6548
 * Callers:
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801B74C8 (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180184968 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Wi.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180184D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_180184D60.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_15226909e3727a721200a4d44fc78132>,-1,Windows::UI::Popups::IUICommand *> > *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand_____ptr64____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___1_Windows::UI::Popups::IUICommand_____ptr64___lambda_15226909e3727a721200a4d44fc78132___(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_15226909e3727a721200a4d44fc78132>,-1,Windows::UI::Popups::IUICommand *> > *result,
        CMessageDialogHelper::_CreateButton::__l5::<lambda_15226909e3727a721200a4d44fc78132> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *v4; // rax
  Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_15226909e3727a721200a4d44fc78132>,-1,Windows::UI::Popups::IUICommand *> *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *)operator new(0x20uLL, &std::nothrow);
  v5 = (Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_15226909e3727a721200a4d44fc78132>,-1,Windows::UI::Popups::IUICommand *> *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler>(v4);
    v5->wrThis.ptr_ = 0LL;
    if ( &v5->CMessageDialogHelper::_CreateButton::__l5::<lambda_15226909e3727a721200a4d44fc78132> != <args_0> )
    {
      v5->wrThis.ptr_ = <args_0>->wrThis.ptr_;
      <args_0>->wrThis.ptr_ = 0LL;
    }
    v5->__this = <args_0>->__this;
    v5->__vftable = (Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_15226909e3727a721200a4d44fc78132>,-1,Windows::UI::Popups::IUICommand *>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand_____ptr64____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___1_Windows::UI::Popups::IUICommand_____ptr64_::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *)result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
