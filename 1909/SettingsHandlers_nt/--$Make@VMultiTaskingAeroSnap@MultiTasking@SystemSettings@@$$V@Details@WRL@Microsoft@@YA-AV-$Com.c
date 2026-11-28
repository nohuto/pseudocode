/*
 * XREFs of ??$Make@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@@12@XZ @ 0x1801B5C24
 * Callers:
 *     ?CreateInstance@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B6820 (-CreateInstance@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801B60FC (--0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::MultiTasking::MultiTaskingAeroSnap,>(__int64 *a1)
{
  SystemSettings::MultiTasking::MultiTaskingAeroSnap *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::MultiTasking::MultiTaskingAeroSnap *)operator new(
                                                               0xF0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::MultiTasking::MultiTaskingAeroSnap::MultiTaskingAeroSnap(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
