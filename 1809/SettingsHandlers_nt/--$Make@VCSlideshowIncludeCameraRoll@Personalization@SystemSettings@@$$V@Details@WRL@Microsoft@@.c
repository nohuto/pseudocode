/*
 * XREFs of ??$Make@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@@12@XZ @ 0x1801908C0
 * Callers:
 *     ?CreateInstance@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180191B40 (-CreateInstance@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ @ 0x180190F18 (--0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowIncludeCameraRoll,>(
        __int64 *a1)
{
  SystemSettings::Personalization::CSlideshowIncludeCameraRoll *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CSlideshowIncludeCameraRoll *)operator new(
                                                                         0xF0uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CSlideshowIncludeCameraRoll::CSlideshowIncludeCameraRoll(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
