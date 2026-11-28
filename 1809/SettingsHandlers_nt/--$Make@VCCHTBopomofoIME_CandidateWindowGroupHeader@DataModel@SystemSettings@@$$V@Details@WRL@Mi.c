/*
 * XREFs of ??$Make@VCCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@@12@XZ @ 0x180049930
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E3D0 (-CreateInstance@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BCB4 (--0CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader *)operator new(
                                                                                  0x108uLL,
                                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::CCHTBopomofoIME_CandidateWindowGroupHeader(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
