/*
 * XREFs of ??$Make@VTaskbarGlommingLevel@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarGlommingLevel@Taskbar@SystemSettings@@@12@XZ @ 0x1801B0A48
 * Callers:
 *     ?CreateInstance@TaskbarGlommingLevel@Taskbar@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B20B0 (-CreateInstance@TaskbarGlommingLevel@Taskbar@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B1164 (--0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Taskbar::TaskbarGlommingLevel,>(__int64 *a1)
{
  SystemSettings::Taskbar::TaskbarGlommingLevel *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Taskbar::TaskbarGlommingLevel *)operator new(
                                                          0x140uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Taskbar::TaskbarGlommingLevel::TaskbarGlommingLevel(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
