/*
 * XREFs of ?CreateInstance@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x1800BAEA8
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BD200 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E830 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800B1304 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B69AC (--0CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::CreateInstance(
        _QWORD *a1,
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting **a2)
{
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v4; // rax
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v5; // rbx
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v6; // rdi
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v8; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = (SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *)operator new(
                                                                       0x118uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v6 = 0LL;
  if ( v4 )
  {
    memset_0(v4, 0, 0x118uLL);
    v6 = SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::CBrailleRemoveDeviceSetting(v5);
    v8 = v6;
  }
  if ( (_QWORD *)((char *)v6 + 248) != a1 )
    std::wstring::assign((_QWORD *)v6 + 31, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = 0LL;
  *a2 = v6;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v8);
  return 0LL;
}
