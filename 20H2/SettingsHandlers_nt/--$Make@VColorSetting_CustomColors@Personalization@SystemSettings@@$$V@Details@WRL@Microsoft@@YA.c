/*
 * XREFs of ??$Make@VColorSetting_CustomColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_CustomColors@Personalization@SystemSettings@@@12@XZ @ 0x1801153D4
 * Callers:
 *     ?CreateInstance@ColorSetting_CustomColors@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18010F8A0 (-CreateInstance@ColorSetting_CustomColors@Personalization@SystemSettings@@SAJPEBUSettingDBItem@D.c)
 * Callees:
 *     ??0ColorSetting_CustomColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180111EB4 (--0ColorSetting_CustomColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_CustomColors,>(
        _QWORD **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::ColorSetting_CustomColors::ColorSetting_CustomColors(v2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**a1 + 16LL))(*a1, **a1);
    *a1 = &v3->Ptr;
  }
  return a1;
}
