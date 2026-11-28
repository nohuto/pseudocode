/*
 * XREFs of ??$Make@VCCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801259F4
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BE74 (-CreateInstance@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@SAJPEB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012D7D0 (--0CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *v2; // rax
  SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *v3; // rbx
  __int64 IsCandidateWindowContextMenuEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *)operator new(
                                                                                       0x100uLL,
                                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsCandidateWindowContextMenuEnabled = SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::CCHSWubiIME_IsCandidateWindowContextMenuEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsCandidateWindowContextMenuEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
