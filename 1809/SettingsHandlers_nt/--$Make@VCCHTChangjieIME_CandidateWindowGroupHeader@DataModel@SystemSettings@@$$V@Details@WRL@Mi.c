/*
 * XREFs of ??$Make@VCCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@@12@XZ @ 0x180049E88
 * Callers:
 *     ?CreateInstance@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E924 (-CreateInstance@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@QEAA@XZ @ 0x18004C15C (--0CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader *)operator new(
                                                                                  0x108uLL,
                                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader::CCHTChangjieIME_CandidateWindowGroupHeader(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
