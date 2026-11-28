/*
 * XREFs of ??$Make@VCLockScreenPreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenPreview@Personalization@SystemSettings@@@12@XZ @ 0x180122F38
 * Callers:
 *     ?CreateInstance@CLockScreenPreview@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180122100 (-CreateInstance@CLockScreenPreview@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataMode.c)
 * Callees:
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180122598 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::CLockScreenPreview **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CLockScreenPreview,>(
        SystemSettings::Personalization::CLockScreenPreview **a1)
{
  SystemSettings::Personalization::CLockScreenPreview *v2; // rax
  SystemSettings::Personalization::CLockScreenPreview *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CLockScreenPreview *)operator new(
                                                                0x120uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
