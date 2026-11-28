/*
 * XREFs of ??$Make@VColorFilteringFilterTypeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorFilteringFilterTypeSetting@DataModel@SystemSettings@@@12@XZ @ 0x180052A8C
 * Callers:
 *     ?CreateInstance@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004FE80 (-CreateInstance@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 * Callees:
 *     ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004FC18 (--0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void ***__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::ColorFilteringFilterTypeSetting,>(
        void ***a1)
{
  void **v2; // rax
  void **v3; // rdi

  *a1 = 0LL;
  v2 = (void **)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting(v2);
    if ( *a1 )
      (*((void (__fastcall **)(void **, void *))**a1 + 2))(*a1, **a1);
    *a1 = v3;
  }
  return a1;
}
