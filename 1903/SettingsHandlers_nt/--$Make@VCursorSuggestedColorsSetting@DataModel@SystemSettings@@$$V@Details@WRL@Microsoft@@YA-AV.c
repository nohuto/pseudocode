/*
 * XREFs of ??$Make@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCursorSuggestedColorsSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800392DC
 * Callers:
 *     ?CreateInstance@CursorSuggestedColorsSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18003A4D0 (-CreateInstance@CursorSuggestedColorsSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CursorSuggestedColorsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800399E0 (--0CursorSuggestedColorsSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CursorSuggestedColorsSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CursorSuggestedColorsSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CursorSuggestedColorsSetting *)operator new(
                                                                    0xF8uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CursorSuggestedColorsSetting::CursorSuggestedColorsSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
