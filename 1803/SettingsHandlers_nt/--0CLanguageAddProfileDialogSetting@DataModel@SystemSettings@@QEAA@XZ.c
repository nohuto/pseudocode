/*
 * XREFs of ??0CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F810
 * Callers:
 *     ??$MakeAndInitialize@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@Z @ 0x18003F3B0 (--$MakeAndInitialize@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@V123@$$V@Detail.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F5B4 (--0-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector_ea_18003F5B4.c)
 *     ?Register@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004522C (-Register@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCal.c)
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18008A100 (--0-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??0?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D5E5C (--0-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QE.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113308 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=7
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::CLanguageAddProfileDialogSetting(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v3; // rdi

  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  v2 = this + 4;
  this[4].Ptr = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  this[7].Ptr = 0LL;
  this[6].Ptr = &this[5];
  this[5].Ptr = &this[5];
  v3 = this + 8;
  this[8].Ptr = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  this[11].Ptr = 0LL;
  this[10].Ptr = &this[9];
  this[9].Ptr = &this[9];
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>(&this[12]);
  this->Ptr = &SystemSettings::DataModel::CLanguageAddProfileDialogSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback'};
  v2->Ptr = &SystemSettings::DataModel::CLanguageAddProfileDialogSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CCallback'};
  v3->Ptr = &SystemSettings::DataModel::CLanguageAddProfileDialogSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::CCallback'};
  this[12].Ptr = &SystemSettings::DataModel::CLanguageAddProfileDialogSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[13].Ptr = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[14].Ptr = &SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[15].Ptr = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[16].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[17].Ptr = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  LODWORD(this[42].Ptr) = 0;
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>(&this[43]);
  InitializeSRWLock(this + 45);
  this[46].Ptr = 0LL;
  this[47].Ptr = 0LL;
  this[48].Ptr = 0LL;
  this[49].Ptr = 0LL;
  this[50].Ptr = 0LL;
  this[51].Ptr = 0LL;
  LOBYTE(this[52].Ptr) = 1;
  BYTE1(this[52].Ptr) = 1;
  BYTE2(this[52].Ptr) = 1;
  BYTE3(this[52].Ptr) = 1;
  BYTE4(this[52].Ptr) = 1;
  BYTE5(this[52].Ptr) = 1;
  BYTE6(this[52].Ptr) = 0;
  this[53].Ptr = 0LL;
  this[54].Ptr = 0LL;
  this[55].Ptr = 0LL;
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&this[56],
    (__int64)"ComponentPageLoadingActivity");
  this[56].Ptr = &LanguageSettingsTelemetryProvider::ComponentPageLoadingActivity::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&CLanguageLogicSingleton::s_languageLogicSingleton);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton);
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::Register(&CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton);
  return this;
}
