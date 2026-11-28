/*
 * XREFs of ??$Make@VCCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@@12@XZ @ 0x18004984C
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18004E304 (-CreateInstance@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBULis.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BC0C (--0CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize *)operator new(
                                                                               0x130uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize::CCHTBopomofoIME_CandidateWindowFontSize(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
