/*
 * XREFs of ??$Make@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@@12@XZ @ 0x180147D74
 * Callers:
 *     ?CreateInstance@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180149480 (-CreateInstance@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@SAJPEBUSetti.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180148620 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery,>(
        __int64 *a1)
{
  SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *)operator new(
                                                                                 0xF0uLL,
                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::BackgroundSlideshowEnabledOnBattery(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
