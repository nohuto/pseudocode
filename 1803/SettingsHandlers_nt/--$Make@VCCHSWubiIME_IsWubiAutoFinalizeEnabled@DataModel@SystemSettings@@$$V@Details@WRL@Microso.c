/*
 * XREFs of ??$Make@VCCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011A68C
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012F74C (-CreateInstance@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180121BC4 (--0CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *v2; // rax
  SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *v3; // rbx
  __int64 IsWubiAutoFinalizeEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *)operator new(
                                                                             0x100uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsWubiAutoFinalizeEnabled = SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::CCHSWubiIME_IsWubiAutoFinalizeEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsWubiAutoFinalizeEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
