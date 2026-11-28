/*
 * XREFs of ??$Make@VCClipboardClearHistorySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClipboardClearHistorySetting@DataModel@SystemSettings@@@12@XZ @ 0x180070624
 * Callers:
 *     ?CreateInstance@CClipboardClearHistorySetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180072280 (-CreateInstance@CClipboardClearHistorySetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CClipboardClearHistorySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180070F24 (--0CClipboardClearHistorySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CClipboardClearHistorySetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CClipboardClearHistorySetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CClipboardClearHistorySetting *)operator new(
                                                                     0xE8uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CClipboardClearHistorySetting::CClipboardClearHistorySetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
