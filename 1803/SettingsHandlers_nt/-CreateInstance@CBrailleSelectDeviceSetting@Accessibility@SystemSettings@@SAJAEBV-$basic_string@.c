/*
 * XREFs of ?CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18009A60C
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009C150 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044700 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18009178C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180096B24 (--0CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A55B8 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::CreateInstance(
        _QWORD *a1,
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting **a2)
{
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v4; // rbx
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v5; // rax
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v6; // rdi
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v7; // rsi
  _QWORD *v8; // rcx
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v10; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v10 = 0LL;
  v5 = (SystemSettings::Accessibility::CBrailleSelectDeviceSetting *)operator new(
                                                                       0x118uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v7 = 0LL;
  if ( v5 )
  {
    memset_0(v5, 0, 0x118uLL);
    v4 = SystemSettings::Accessibility::CBrailleSelectDeviceSetting::CBrailleSelectDeviceSetting(v6);
    v10 = v4;
    v7 = v4;
  }
  v8 = (_QWORD *)((char *)v7 + 248);
  if ( (_QWORD *)((char *)v7 + 248) != a1 )
    std::wstring::assign(v8, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
    v8,
    v4);
  v10 = 0LL;
  *a2 = v7;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
