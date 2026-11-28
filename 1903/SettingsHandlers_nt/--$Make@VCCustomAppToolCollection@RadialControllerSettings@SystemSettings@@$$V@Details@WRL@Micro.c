/*
 * XREFs of ??$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BEC0C
 * Callers:
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801C1EB0 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 *     ?CreateInstance@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801C4B00 (-CreateInstance@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@SAJPEBUSetting.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C48CC (--0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>(
        __int64 *a1)
{
  SystemSettings::RadialControllerSettings::CCustomAppToolCollection *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::RadialControllerSettings::CCustomAppToolCollection *)operator new(
                                                                               0x108uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
