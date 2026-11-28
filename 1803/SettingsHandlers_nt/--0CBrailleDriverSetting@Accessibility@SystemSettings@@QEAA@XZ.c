/*
 * XREFs of ??0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800219B4
 * Callers:
 *     ??$Make@VCBrailleDriverSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleDriverSetting@Accessibility@SystemSettings@@@12@XZ @ 0x18001F214 (--$Make@VCBrailleDriverSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x180023AC0 (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800251A0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x1800266C4 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x18002FFA0 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096E60 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A55B8 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Accessibility::CBrailleDriverSetting *__fastcall SystemSettings::Accessibility::CBrailleDriverSetting::CBrailleDriverSetting(
        SystemSettings::Accessibility::CBrailleDriverSetting *this)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  bool IsInstalled; // bl
  const char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  std::_Ref_count_base *v10[2]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 2) = (char *)this + 8;
    *((_QWORD *)this + 1) = (char *)this + 8;
    v2 = (_QWORD *)((char *)this + 32);
    SystemSettings::DataModel::CListSetting::CListSetting((SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32));
    *(_QWORD *)this = &SystemSettings::Accessibility::CBrailleDriverSetting::`vftable';
    *v2 = &SystemSettings::Accessibility::CBrailleDriverSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)this + 5) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)this + 6) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)this + 7) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_BYTE *)this + 240) = 0;
    *((_DWORD *)this + 61) = 0;
    *((_QWORD *)this + 34) = 7LL;
    *((_QWORD *)this + 33) = 0LL;
    *((_WORD *)this + 124) = 0;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
      v3,
      this);
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v4, v11);
    IsInstalled = SystemSettings::Accessibility::BrailleInstaller::IsInstalled();
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( IsInstalled )
    {
      *(_OWORD *)v10 = 0LL;
      v7 = *((_QWORD *)&xmmword_180463900 + 1);
      v8 = xmmword_180463900;
      if ( *((_QWORD *)&xmmword_180463900 + 1) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180463900 + 1) + 8LL));
      std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
        v10,
        v8,
        v7);
      SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(v10[0]);
      if ( v10[1] )
        std::_Ref_count_base::_Decref(v10[1]);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xBBA,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      v6);
    throw;
  }
  return this;
}
