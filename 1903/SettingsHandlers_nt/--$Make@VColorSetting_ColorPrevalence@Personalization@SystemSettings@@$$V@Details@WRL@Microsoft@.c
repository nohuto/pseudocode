/*
 * XREFs of ??$Make@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@@12@XZ @ 0x180155264
 * Callers:
 *     ?CreateInstance@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180156AA0 (-CreateInstance@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@SAJPEBUSettingDBIte.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0ColorSetting_ColorPrevalence@Personalization@SystemSettings@@QEAA@XZ @ 0x1801559A8 (--0ColorSetting_ColorPrevalence@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_ColorPrevalence,>(
        __int64 *a1)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalence *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::ColorSetting_ColorPrevalence *)operator new(
                                                                          0x100uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::ColorSetting_ColorPrevalence::ColorSetting_ColorPrevalence(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
