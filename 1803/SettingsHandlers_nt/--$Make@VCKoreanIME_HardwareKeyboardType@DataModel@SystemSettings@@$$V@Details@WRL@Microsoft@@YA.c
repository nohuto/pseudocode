/*
 * XREFs of ??$Make@VCKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@@12@XZ @ 0x18011C454
 * Callers:
 *     ?CreateInstance@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180130F90 (-CreateInstance@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@QEAA@XZ @ 0x180123240 (--0CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType *)operator new(
                                                                       0x130uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::CKoreanIME_HardwareKeyboardType(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
