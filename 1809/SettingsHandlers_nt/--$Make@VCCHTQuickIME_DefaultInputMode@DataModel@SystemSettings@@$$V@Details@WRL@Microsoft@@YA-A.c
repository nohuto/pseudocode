/*
 * XREFs of ??$Make@VCCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@@12@XZ @ 0x180127248
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013D1D4 (-CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@QEAA@XZ @ 0x18012E754 (--0CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode *)operator new(
                                                                     0x130uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::CCHTQuickIME_DefaultInputMode(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
