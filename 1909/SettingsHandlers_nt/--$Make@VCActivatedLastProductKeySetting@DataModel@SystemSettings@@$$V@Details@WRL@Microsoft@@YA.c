/*
 * XREFs of ??$Make@VCActivatedLastProductKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivatedLastProductKeySetting@DataModel@SystemSettings@@@12@XZ @ 0x18004576C
 * Callers:
 *     ?CreateInstance@CActivatedLastProductKeySetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180045CC0 (-CreateInstance@CActivatedLastProductKeySetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ??0CActivatedLastProductKeySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180045A10 (--0CActivatedLastProductKeySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivatedLastProductKeySetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CActivatedLastProductKeySetting *v2; // rax
  SystemSettings::DataModel::CActivatedLastProductKeySetting *v3; // rbx
  __int64 ProductKeySetting; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivatedLastProductKeySetting *)operator new(
                                                                       0xF0uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xF0uLL);
    ProductKeySetting = SystemSettings::DataModel::CActivatedLastProductKeySetting::CActivatedLastProductKeySetting(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = ProductKeySetting;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
