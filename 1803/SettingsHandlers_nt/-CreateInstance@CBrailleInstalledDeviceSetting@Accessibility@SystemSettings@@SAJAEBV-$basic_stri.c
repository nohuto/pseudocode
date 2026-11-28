/*
 * XREFs of ?CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18009A150
 * Callers:
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800998B8 (-AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJ.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044700 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18009178C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800967CC (--0CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A55B8 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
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
  _QWORD *v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v12; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    *a2 = 0LL;
    v4 = 0LL;
    v12 = 0LL;
    v5 = (SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *)operator new(
                                                                            0x118uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    v7 = 0LL;
    if ( v5 )
    {
      memset_0(v5, 0, 0x118uLL);
      v4 = SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CBrailleInstalledDeviceSetting(v6);
      v12 = v4;
      v7 = v4;
    }
    v8 = (_QWORD *)((char *)v7 + 248);
    if ( (_QWORD *)((char *)v7 + 248) != a1 )
      std::wstring::assign(v8, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
      v8,
      v4);
    v12 = 0LL;
    *a2 = v7;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           1896LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v9);
  }
  return result;
}
