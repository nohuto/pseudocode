/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_cfcd5793e2692fa3cb3a63c987353169___1_Windows::UI::Popups::IUICommand_____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_cfcd5793e2692fa3cb3a63c987353169___1_Windows::UI::Popups::IUICommand_____ptr64_ @ 0x180184908
 * Callers:
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801850A8 (-_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180184968 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Wi.c)
 */

void __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand_____ptr64____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_cfcd5793e2692fa3cb3a63c987353169___1_Windows::UI::Popups::IUICommand_____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_cfcd5793e2692fa3cb3a63c987353169___1_Windows::UI::Popups::IUICommand_____ptr64_(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *callback,
        CExtensionListContextMenu::_AddPinUnpinVerb::__l22::<lambda_cfcd5793e2692fa3cb3a63c987353169> *a2)
{
  CExtensionListContextMenu **p_ptr; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler>(callback);
  callback[1].__vftable = 0LL;
  if ( &callback[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *)a2 )
  {
    callback[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler>_vtbl *)a2->speli.ptr_;
    a2->speli.ptr_ = 0LL;
  }
  p_ptr = &a2->spThis.ptr_;
  *(_QWORD *)&callback[1].gap8 = 0LL;
  if ( &callback[1].gap8 != (_BYTE *)p_ptr )
  {
    *(_QWORD *)&callback[1].gap8 = *p_ptr;
    *p_ptr = 0LL;
  }
  callback->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand_____ptr64____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_cfcd5793e2692fa3cb3a63c987353169___1_Windows::UI::Popups::IUICommand_____ptr64_::_vftable_;
}
