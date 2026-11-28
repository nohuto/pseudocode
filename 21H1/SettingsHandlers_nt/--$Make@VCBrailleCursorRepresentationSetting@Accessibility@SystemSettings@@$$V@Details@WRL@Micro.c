/*
 * XREFs of ??$Make@VCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180035644
 * Callers:
 *     ?CreateInstance@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180019850 (-CreateInstance@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@SAJPEBUSetting.c)
 * Callees:
 *     ??0CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002BFAC (--0CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleCursorRepresentationSetting,>(
        __int64 a1)
{
  SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *v2; // rax
  SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *)operator new(
                                                                               0xF0uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::CBrailleCursorRepresentationSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
