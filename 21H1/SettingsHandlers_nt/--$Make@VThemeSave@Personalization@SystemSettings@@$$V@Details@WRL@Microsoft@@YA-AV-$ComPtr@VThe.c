/*
 * XREFs of ??$Make@VThemeSave@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeSave@Personalization@SystemSettings@@@12@XZ @ 0x18012F5A0
 * Callers:
 *     ?CreateInstance@ThemeSave@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18012BB60 (-CreateInstance@ThemeSave@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 * Callees:
 *     ??0ThemeSave@Personalization@SystemSettings@@QEAA@XZ @ 0x18012DFEC (--0ThemeSave@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ThemeSave,>(_QWORD **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::ThemeSave::ThemeSave(v2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**a1 + 16LL))(*a1, **a1);
    *a1 = &v3->Ptr;
  }
  return a1;
}
