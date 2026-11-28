/*
 * XREFs of ??$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@@12@XZ @ 0x18005B85C
 * Callers:
 *     ?CreateInstance@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18005BEE0 (-CreateInstance@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@QEAA@XZ @ 0x18005BA24 (--0TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Taskbar::TaskbarPeopleAppUpsell,>(__int64 *a1)
{
  SystemSettings::Taskbar::TaskbarPeopleAppUpsell *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Taskbar::TaskbarPeopleAppUpsell *)operator new(
                                                            0xF0uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Taskbar::TaskbarPeopleAppUpsell::TaskbarPeopleAppUpsell(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
