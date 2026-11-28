/*
 * XREFs of ??$Make@VCCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@@12@XZ @ 0x180049AF8
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E634 (-CreateInstance@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BEBC (--0CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink *)operator new(
                                                                     0x108uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink::CCHTBopomofoIME_HelpHyperlink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
