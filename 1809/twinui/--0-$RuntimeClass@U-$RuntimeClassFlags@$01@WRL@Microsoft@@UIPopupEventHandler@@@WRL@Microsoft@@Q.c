/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F85CC
 * Callers:
 *     ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x1800F9410 (-OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z.c)
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x18010C1F0 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x180155BD0 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180254610 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x18028C398 (-_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18035C524 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1803606E8 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_82e02b41531228de96ee265e3adf4e8a___1_IPopupWindow_____ptr64___lambda_82e02b41531228de96ee265e3adf4e8a___ @ 0x180368A1C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupEve.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_fddc2f2a4213e8359c66d8a4999b2128___1_IPopupWindow_____ptr64___lambda_fddc2f2a4213e8359c66d8a4999b2128___ @ 0x180368AAC (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180368AAC.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180386BC0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180079080 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(
        _QWORD *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)a1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
