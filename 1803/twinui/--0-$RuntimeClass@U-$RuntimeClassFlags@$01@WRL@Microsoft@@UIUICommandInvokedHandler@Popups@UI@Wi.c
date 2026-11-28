/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C4A10
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_70a703ea760f7f918692fc720bdc5274___1_Windows::UI::Popups::IUICommand_____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_70a703ea760f7f918692fc720bdc5274___1_Windows::UI::Popups::IUICommand_____ptr64_ @ 0x1800C4890 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICommandInvokedH.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_7503ab753d626a6ec463ee32462e11ca___1_Windows::UI::Popups::IUICommand_____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_7503ab753d626a6ec463ee32462e11ca___1_Windows::UI::Popups::IUICommand_____ptr64_ @ 0x1800C48F0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_1800C48F0.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_9b67229f36159aed3faac641ff214fcc___1_Windows::UI::Popups::IUICommand_____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_9b67229f36159aed3faac641ff214fcc___1_Windows::UI::Popups::IUICommand_____ptr64_ @ 0x1800C4950 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_1800C4950.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_cfcd5793e2692fa3cb3a63c987353169___1_Windows::UI::Popups::IUICommand_____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_cfcd5793e2692fa3cb3a63c987353169___1_Windows::UI::Popups::IUICommand_____ptr64_ @ 0x1800C49B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_1800C49B0.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___1_Windows::UI::Popups::IUICommand_____ptr64___lambda_15226909e3727a721200a4d44fc78132___ @ 0x1800F47A8 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004241C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler>(
        _QWORD *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)a1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
