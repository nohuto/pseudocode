/*
 * XREFs of ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C
 * Callers:
 *     SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x1800119B0 (SystemSettings--ShellMode--ShellModeToggleWnfCallback.c)
 *     Microsoft::WRL::EventSource_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64__Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_19e2bf517bca9b4c3266842354e74c4a___ @ 0x18001CF58 (Microsoft--WRL--EventSource_Windows--Foundation--ITypedEventHandler_IInspectable_____ptr64_HSTRI.c)
 *     ?DoGenericAsyncWork@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAXXZ @ 0x18001D750 (-DoGenericAsyncWork@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUIS.c)
 *     ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18001E4B0 (-SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_18001E4B0.c)
 *     ?Unregister@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001E73C (-Unregister@-$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@Dat.c)
 *     _lambda_02deec49ef48fa12c9095208f5992a62_::_lambda_invoker_cdecl_ @ 0x1800283F0 (_lambda_02deec49ef48fa12c9095208f5992a62_--_lambda_invoker_cdecl_.c)
 *     _lambda_2586d60923f8412dce879009b83555c3_::_lambda_invoker_cdecl_ @ 0x1800284C0 (_lambda_2586d60923f8412dce879009b83555c3_--_lambda_invoker_cdecl_.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x1800293D4 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18002A238 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F724 (-Unregister@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@D.c)
 *     ?Unregister@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180038E00 (-Unregister@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@.c)
 *     ?ClearFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040BF8 (-ClearFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?ComponentPageLoadingTimeout@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040D20 (-ComponentPageLoadingTimeout@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043A00 (-HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXAEAU_Languag.c)
 *     ?HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180043AD0 (-HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXULanguageFea.c)
 *     ?LockExclusive@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180044C40 (-LockExclusive@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSetti.c)
 *     ?SetFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1800458FC (-SetFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?SetSelectedLanguage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180045D94 (-SetSelectedLanguage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?Unregister@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180046C40 (-Unregister@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCC.c)
 *     ?UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x180046E6C (-UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 *     ?LoadFromRegistry@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052330 (-LoadFromRegistry@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 *     ?RefreshAvailableLanguageFeatures@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052AF0 (-RefreshAvailableLanguageFeatures@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 *     ?RefreshAvailableLanguagePacks@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052F40 (-RefreshAvailableLanguagePacks@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXW4PayloadState@@@Z @ 0x18005404C (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXW4PayloadSta.c)
 *     ?BeginSearch@CLanguageExperiencePackData@@QEAAJPEBGP6AJPEAX@ZQEAX@Z @ 0x180056988 (-BeginSearch@CLanguageExperiencePackData@@QEAAJPEBGP6AJPEAX@ZQEAX@Z.c)
 *     ?CompleteSearch@CLanguageExperiencePackData@@AEAAXPEBGW4WINDOWS_UPDATE_SEARCH_STATUS@@_N@Z @ 0x180056C34 (-CompleteSearch@CLanguageExperiencePackData@@AEAAXPEBGW4WINDOWS_UPDATE_SEARCH_STATUS@@_N@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068B14 (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ??1RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x180068CFC (--1RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??1RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x180068E2C (--1RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??1RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x180068EF8 (--1RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1800693BC (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1800696FC (-AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180069934 (-AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z @ 0x18006BE7C (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z.c)
 *     ?close_reset@?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@SAXPEAUregistry_watcher_state@23@@Z @ 0x18006F0A4 (-close_reset@-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-delete_r.c)
 *     ??0CClipboardTrustThisDevice@DataModel@SystemSettings@@QEAA@XZ @ 0x180070580 (--0CClipboardTrustThisDevice@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CClipboardTrustThisDevice@DataModel@SystemSettings@@UEAA@XZ @ 0x180070810 (--1CClipboardTrustThisDevice@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPEAUISplashScreen@345@E@Z @ 0x180072BA0 (-InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@Ap.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800B7DC0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800B97BC (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x18020D840 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@.c)
 *     ?put_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x18020D8E0 (-put_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJUMultiviewActivationProperties@Activatio.c)
 *     ?put_UserContext@CActivatedEventArgsBase@@UEAAJ_K@Z @ 0x18020D920 (-put_UserContext@CActivatedEventArgsBase@@UEAAJ_K@Z.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall wil::srwlock::lock_exclusive(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockExclusive(a1);
  *a2 = a1;
  return a2;
}
