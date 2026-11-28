/*
 * XREFs of ??$Make@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180099D6C
 * Callers:
 *     ?CreateInstance@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800A2170 (-CreateInstance@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@SAJPEBUSettingD.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18009D988 (--0CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting,>(
        __int64 a1)
{
  SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *)operator new(
                                                                              0xF0uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::CBrailleTableLanguageOutputSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
