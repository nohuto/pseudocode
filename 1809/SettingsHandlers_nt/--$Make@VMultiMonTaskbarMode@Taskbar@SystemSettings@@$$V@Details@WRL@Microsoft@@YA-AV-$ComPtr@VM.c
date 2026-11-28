/*
 * XREFs of ??$Make@VMultiMonTaskbarMode@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiMonTaskbarMode@Taskbar@SystemSettings@@@12@XZ @ 0x1801DC438
 * Callers:
 *     ?CreateInstance@MultiMonTaskbarMode@Taskbar@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801DD900 (-CreateInstance@MultiMonTaskbarMode@Taskbar@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DCAD4 (--0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Taskbar::MultiMonTaskbarMode,>(__int64 *a1)
{
  SystemSettings::Taskbar::MultiMonTaskbarMode *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Taskbar::MultiMonTaskbarMode *)operator new(
                                                         0x140uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Taskbar::MultiMonTaskbarMode::MultiMonTaskbarMode(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
