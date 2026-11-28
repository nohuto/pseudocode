/*
 * XREFs of ?CreateInstance@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18002D5AC
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002AFB0 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BBF0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::CreateInstance(void **a1, void ***a2)
{
  void **v4; // rsi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  v4 = 0LL;
  *a2 = 0LL;
  v5 = operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x118uLL);
    v6[2] = v6 + 1;
    v6[1] = v6 + 1;
    *v6 = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
    SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)(v6 + 4));
    *v6 = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
    v6[4] = &SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v6[5] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v6[6] = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v6[7] = &SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v6[8] = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v6[9] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v6[34] = 7LL;
    v6[33] = 0LL;
    *((_WORD *)v6 + 124) = 0;
    v4 = (void **)v6;
  }
  if ( v4 + 31 != a1 )
    std::wstring::assign(v4 + 31, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *a2 = v4;
  return 0LL;
}
