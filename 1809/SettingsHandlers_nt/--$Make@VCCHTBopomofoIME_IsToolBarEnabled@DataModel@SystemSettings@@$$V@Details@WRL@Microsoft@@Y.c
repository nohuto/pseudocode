/*
 * XREFs of ??$Make@VCCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180049BDC
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E6EC (-CreateInstance@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BF64 (--0CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled *v2; // rax
  __int64 IsToolBarEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled *)operator new(
                                                                        0x108uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsToolBarEnabled = SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::CCHTBopomofoIME_IsToolBarEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsToolBarEnabled;
  }
  return a1;
}
