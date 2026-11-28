/*
 * XREFs of ??$Make@VCBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180099C84
 * Callers:
 *     ?CreateInstance@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800A20B0 (-CreateInstance@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18009D8FC (--0CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleTableLanguageInputSetting,>(
        __int64 a1)
{
  SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *)operator new(
                                                                             0xF0uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::CBrailleTableLanguageInputSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
