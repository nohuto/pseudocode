/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011A118
 * Callers:
 *     ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x18011B020 (-OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___1_IPopupWindow_____lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___ @ 0x18012D144 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupEve.c)
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x180171740 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180270DE0 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x1802A8AB8 (-_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18037CE04 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180380F98 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow_____lambda_17c24bfbcff896eb947fa83c08d09470___ @ 0x180388148 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180388148.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_3b9df8745451fca8351f5da3c37d5184___1_IPopupWindow_____lambda_3b9df8745451fca8351f5da3c37d5184___ @ 0x1803881D8 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1803881D8.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803A7810 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800321E0 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager> *)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
}
