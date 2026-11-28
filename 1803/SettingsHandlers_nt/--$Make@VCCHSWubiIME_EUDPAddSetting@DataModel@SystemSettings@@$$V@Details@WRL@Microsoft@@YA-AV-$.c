/*
 * XREFs of ??$Make@VCCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@@12@XZ @ 0x18011950C
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012E780 (-CreateInstance@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180120FE0 (--0CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting,>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting *)operator new(
                                                                  0x108uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting::CCHSWubiIME_EUDPAddSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
