/*
 * XREFs of ??$Make@VCOptionalFeaturesCancel@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesCancel@DataModel@SystemSettings@@@12@XZ @ 0x1801A3018
 * Callers:
 *     ?CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801A5D48 (-CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0COptionalFeaturesCancel@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A3CFC (--0COptionalFeaturesCancel@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesCancel,>(__int64 a1)
{
  SystemSettings::DataModel::COptionalFeaturesCancel *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::COptionalFeaturesCancel *)operator new(
                                                               0x128uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesCancel::COptionalFeaturesCancel(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
