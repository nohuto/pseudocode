/*
 * XREFs of ??$Make@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BF2B8
 * Callers:
 *     ?CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1801C0FB8 (-CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801BFFE8 (--0RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting,>(
        __int64 a1)
{
  SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *)operator new(
                                                                                       0x100uLL,
                                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::RadialControllerRemoveAppSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
