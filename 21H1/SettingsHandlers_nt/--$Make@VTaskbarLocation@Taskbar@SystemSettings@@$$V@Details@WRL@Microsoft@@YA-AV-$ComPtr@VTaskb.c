/*
 * XREFs of ??$Make@VTaskbarLocation@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarLocation@Taskbar@SystemSettings@@@12@XZ @ 0x180182160
 * Callers:
 *     ?CreateInstance@TaskbarLocation@Taskbar@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801807D0 (-CreateInstance@TaskbarLocation@Taskbar@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAU.c)
 * Callees:
 *     ??0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ @ 0x180180870 (--0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Taskbar::TaskbarLocation **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Taskbar::TaskbarLocation,>(
        SystemSettings::Taskbar::TaskbarLocation **a1)
{
  SystemSettings::Taskbar::TaskbarLocation *v2; // rax
  SystemSettings::Taskbar::TaskbarLocation *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Taskbar::TaskbarLocation *)operator new(0x178uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Taskbar::TaskbarLocation::TaskbarLocation(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Taskbar::TaskbarLocation *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
