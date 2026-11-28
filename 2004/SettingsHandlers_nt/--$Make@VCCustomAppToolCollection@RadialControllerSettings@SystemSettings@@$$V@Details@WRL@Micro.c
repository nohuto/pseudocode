/*
 * XREFs of ??$Make@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801993DC
 * Callers:
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801982C0 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 *     ?CreateInstance@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18019B570 (-CreateInstance@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@SAJPEBUSetting.c)
 * Callees:
 *     ??0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18019B610 (--0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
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
