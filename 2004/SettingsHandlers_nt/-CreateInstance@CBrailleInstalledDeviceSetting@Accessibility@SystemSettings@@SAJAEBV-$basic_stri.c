/*
 * XREFs of ?CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18002BFB0
 * Callers:
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002BA94 (-AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180033CB4 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004D5F0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CreateInstance(void **a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  void **v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0LL;
  *a2 = 0LL;
  v5 = operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v7 = 0LL;
  if ( v5 )
  {
    memset_0(v5, 0, 0x118uLL);
    *v6 = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
    v6[2] = v6 + 1;
    v6[1] = v6 + 1;
    SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)(v6 + 4));
    *v6 = &SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::`vftable';
    v6[4] = &SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v6[5] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v6[6] = &SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v6[7] = &SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v6[8] = &SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v6[9] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v6[34] = 7LL;
    v6[33] = 0LL;
    *((_WORD *)v6 + 124) = 0;
    v4 = v6;
    v7 = v6;
  }
  try
  {
    v8 = (void **)(v7 + 31);
    if ( v7 + 31 != a1 )
      std::wstring::assign(v8, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
      v8,
      v4);
    *a2 = v7;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7FD,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v9);
  }
  return result;
}
