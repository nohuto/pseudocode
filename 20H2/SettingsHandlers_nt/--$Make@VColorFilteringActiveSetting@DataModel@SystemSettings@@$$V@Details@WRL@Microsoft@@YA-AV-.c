/*
 * XREFs of ??$Make@VColorFilteringActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorFilteringActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x180051C90
 * Callers:
 *     ?CreateInstance@ColorFilteringActiveSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004EE60 (-CreateInstance@ColorFilteringActiveSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PE.c)
 * Callees:
 *     ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004EF00 (--0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void ***__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::ColorFilteringActiveSetting,>(void ***a1)
{
  void **v2; // rax
  void **v3; // rdi

  *a1 = 0LL;
  v2 = (void **)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting(v2);
    if ( *a1 )
      (*((void (__fastcall **)(void **, void *))**a1 + 2))(*a1, **a1);
    *a1 = v3;
  }
  return a1;
}
