/*
 * XREFs of ??$Make@VCCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@@12@XZ @ 0x1800495A0
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E0DC (-CreateInstance@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BA04 (--0CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion *)operator new(
                                                                    0x110uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::CCHSWubiIME_ChangeImeVersion(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
