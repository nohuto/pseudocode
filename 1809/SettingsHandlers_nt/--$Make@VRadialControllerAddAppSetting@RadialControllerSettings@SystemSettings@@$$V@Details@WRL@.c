/*
 * XREFs of ??$Make@VRadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801EAEDC
 * Callers:
 *     ?CreateInstance@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801ECAA0 (-CreateInstance@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@SAJPEBUSe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801EBD08 (--0RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting,>(
        __int64 a1)
{
  SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *)operator new(
                                                                                    0x100uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::RadialControllerAddAppSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
