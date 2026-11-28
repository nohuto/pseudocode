/*
 * XREFs of ??$Make@VBackgroundCycleSlideshow@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundCycleSlideshow@Personalization@SystemSettings@@@12@XZ @ 0x180148A10
 * Callers:
 *     ?CreateInstance@BackgroundCycleSlideshow@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18014A150 (-CreateInstance@BackgroundCycleSlideshow@Personalization@SystemSettings@@SAJPEBUSettingDBItem@Da.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ @ 0x180149300 (--0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::BackgroundCycleSlideshow,>(
        __int64 *a1)
{
  SystemSettings::Personalization::BackgroundCycleSlideshow *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::BackgroundCycleSlideshow *)operator new(
                                                                      0xF0uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::BackgroundCycleSlideshow::BackgroundCycleSlideshow(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
