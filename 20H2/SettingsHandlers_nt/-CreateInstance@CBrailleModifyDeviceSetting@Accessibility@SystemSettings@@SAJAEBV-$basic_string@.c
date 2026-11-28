/*
 * XREFs of ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18002C9E4
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002AFB0 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800272E8 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x1800288C8 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BBF0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(void **a1, void ***a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  void **v8; // rsi
  void **v9; // rcx
  int DeviceInfoForId; // eax
  unsigned int v11; // ebx
  void *v13[4]; // [rsp+38h] [rbp-69h] BYREF
  __int16 v14; // [rsp+58h] [rbp-49h]
  __int64 v15; // [rsp+68h] [rbp-39h]
  __int64 v16; // [rsp+70h] [rbp-31h]
  __int16 v17; // [rsp+78h] [rbp-29h]
  __int64 v18; // [rsp+88h] [rbp-19h]
  __int64 v19; // [rsp+90h] [rbp-11h]
  void *v20[4]; // [rsp+98h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v7 = 0LL;
  v8 = 0LL;
  if ( v5 )
  {
    memset_0(v5, 0, 0x140uLL);
    *v6 = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
    v6[2] = v6 + 1;
    v6[1] = v6 + 1;
    SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)(v6 + 4));
    *v6 = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable';
    v6[4] = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v6[5] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v6[6] = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v6[7] = &SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v6[8] = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v6[9] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v6[34] = 7LL;
    v6[33] = 0LL;
    *((_WORD *)v6 + 124) = 0;
    v6[38] = 7LL;
    v6[37] = 0LL;
    *((_WORD *)v6 + 140) = 0;
    v4 = v6;
    v7 = v6;
    v8 = (void **)v6;
  }
  v9 = (void **)(v7 + 31);
  if ( v9 != a1 )
    std::wstring::assign(v9, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v13[3] = (void *)7;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  v16 = 7LL;
  v15 = 0LL;
  v14 = 0;
  v19 = 7LL;
  v18 = 0LL;
  v17 = 0;
  v20[3] = (void *)7;
  v20[2] = 0LL;
  LOWORD(v20[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      (__int64)v9,
                      (__int64)a1,
                      v13);
  v11 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    if ( v8 + 35 != v20 )
      std::wstring::assign(v8 + 35, v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *((_BYTE *)v4 + 312) = 0;
    v4 = 0LL;
    *a2 = v8;
    v11 = 0;
    v8 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x917,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v13);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(v4[4] + 16LL))(v4 + 4, v4[4]);
  return v11;
}
