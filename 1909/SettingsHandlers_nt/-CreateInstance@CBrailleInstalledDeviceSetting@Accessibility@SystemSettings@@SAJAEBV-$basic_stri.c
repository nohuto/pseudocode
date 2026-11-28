/*
 * XREFs of ?CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x1800BB548
 * Callers:
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BA7F0 (-AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18004ED00 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800B1814 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6C04 (--0CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C932C (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CreateInstance(
        _QWORD *a1,
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting **a2)
{
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v4; // rbx
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v5; // rax
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v6; // rdi
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v7; // rsi
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v8; // rax
  _QWORD *v9; // rcx
  const char *v10; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v13; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v5 = (SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *)operator new(
                                                                          0x118uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v7 = 0LL;
  if ( v5 )
  {
    memset_0(v5, 0, 0x118uLL);
    v8 = SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CBrailleInstalledDeviceSetting(v6);
    v4 = v8;
    v13 = v8;
    v7 = v8;
  }
  try
  {
    v9 = (_QWORD *)((char *)v7 + 248);
    if ( (_QWORD *)((char *)v7 + 248) != a1 )
      std::wstring::assign(v9, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
      v9,
      v4);
    v13 = 0LL;
    *a2 = v7;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7AB,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v10);
  }
  return result;
}
