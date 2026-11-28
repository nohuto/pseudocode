/*
 * XREFs of ??$Make@VCFilterKeyBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilterKeyBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800E1F3C
 * Callers:
 *     ?CreateInstance@CFilterKeyBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800E27E0 (-CreateInstance@CFilterKeyBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E21E8 (--0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CFilterKeyBooleanSetting,>(__int64 *a1)
{
  SystemSettings::DataModel::CFilterKeyBooleanSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CFilterKeyBooleanSetting *)operator new(
                                                                0x130uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CFilterKeyBooleanSetting::CFilterKeyBooleanSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
