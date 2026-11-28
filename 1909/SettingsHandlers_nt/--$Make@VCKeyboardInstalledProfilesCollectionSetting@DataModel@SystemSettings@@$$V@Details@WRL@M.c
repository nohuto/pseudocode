/*
 * XREFs of ??$Make@VCKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18012144C
 * Callers:
 *     ?CreateInstance@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180121FC0 (-CreateInstance@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBUSet.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801217DC (--0CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting,>(
        __int64 a1)
{
  SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting *)operator new(
                                                                                   0xF8uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::CKeyboardInstalledProfilesCollectionSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
