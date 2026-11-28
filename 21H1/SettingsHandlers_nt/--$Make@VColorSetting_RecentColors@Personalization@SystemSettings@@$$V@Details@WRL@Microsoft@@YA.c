/*
 * XREFs of ??$Make@VColorSetting_RecentColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_RecentColors@Personalization@SystemSettings@@@12@XZ @ 0x180116960
 * Callers:
 *     ?CreateInstance@ColorSetting_RecentColors@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180115B70 (-CreateInstance@ColorSetting_RecentColors@Personalization@SystemSettings@@SAJPEBUSettingDBItem@D.c)
 * Callees:
 *     ??0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180115D1C (--0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::ColorSetting_RecentColors **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_RecentColors,>(
        SystemSettings::Personalization::ColorSetting_RecentColors **a1)
{
  SystemSettings::Personalization::ColorSetting_RecentColors *v2; // rax
  SystemSettings::Personalization::ColorSetting_RecentColors *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::ColorSetting_RecentColors *)operator new(
                                                                       0x130uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::ColorSetting_RecentColors::ColorSetting_RecentColors(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::ColorSetting_RecentColors *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
