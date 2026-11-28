/*
 * XREFs of ??$Make@VCCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@@12@XZ @ 0x180049A14
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E57C (-CreateInstance@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BE08 (--0CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink *v2; // rax
  __int64 StartedHyperlink; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink *)operator new(
                                                                           0x108uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    StartedHyperlink = SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink::CCHTBopomofoIME_GetStartedHyperlink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = StartedHyperlink;
  }
  return a1;
}
