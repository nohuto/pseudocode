/*
 * XREFs of ??$Make@VCSlideshowSourceManager@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowSourceManager@Personalization@SystemSettings@@@12@XZ @ 0x180128BB4
 * Callers:
 *     ?CreateInstance@CSlideshowSourceManager@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180123300 (-CreateInstance@CSlideshowSourceManager@Personalization@SystemSettings@@SAJPEBUSettingDBItem@Dat.c)
 * Callees:
 *     ??0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180125CD4 (--0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::CSlideshowSourceManager **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowSourceManager,>(
        SystemSettings::Personalization::CSlideshowSourceManager **a1)
{
  SystemSettings::Personalization::CSlideshowSourceManager *v2; // rax
  SystemSettings::Personalization::CSlideshowSourceManager *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CSlideshowSourceManager *)operator new(
                                                                     0x108uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CSlideshowSourceManager::CSlideshowSourceManager(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::CSlideshowSourceManager *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
