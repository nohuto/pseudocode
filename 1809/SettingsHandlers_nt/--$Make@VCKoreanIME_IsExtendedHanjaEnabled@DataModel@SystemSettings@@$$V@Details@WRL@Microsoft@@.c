/*
 * XREFs of ??$Make@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801282DC
 * Callers:
 *     ?CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013DE88 (-CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetti.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012F38C (--0CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *v2; // rax
  SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *v3; // rbx
  __int64 IsExtendedHanjaEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *)operator new(
                                                                         0x100uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsExtendedHanjaEnabled = SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::CKoreanIME_IsExtendedHanjaEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsExtendedHanjaEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
