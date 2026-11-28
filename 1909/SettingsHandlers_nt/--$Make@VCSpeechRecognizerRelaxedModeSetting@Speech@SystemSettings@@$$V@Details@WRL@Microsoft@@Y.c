/*
 * XREFs of ??$Make@VCSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@@12@XZ @ 0x180127384
 * Callers:
 *     ?CreateInstance@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180127F50 (-CreateInstance@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@QEAA@XZ @ 0x1801279FC (--0CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting,>(
        __int64 *a1)
{
  SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *)operator new(
                                                                        0xF0uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::CSpeechRecognizerRelaxedModeSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
