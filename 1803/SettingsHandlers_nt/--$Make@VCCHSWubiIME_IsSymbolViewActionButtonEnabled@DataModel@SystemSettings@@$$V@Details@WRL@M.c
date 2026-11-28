/*
 * XREFs of ??$Make@VCCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011A4B4
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012F5E4 (-CreateInstance@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@SAJPEBGPEA.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180121AF4 (--0CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled *v2; // rax
  SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled *v3; // rbx
  __int64 IsSymbolViewActionButtonEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled *)operator new(
                                                                                   0x100uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsSymbolViewActionButtonEnabled = SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::CCHSWubiIME_IsSymbolViewActionButtonEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsSymbolViewActionButtonEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
