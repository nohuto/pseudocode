/*
 * XREFs of ??$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@@12@XZ @ 0x180071A90
 * Callers:
 *     ?CreateInstance@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800720E0 (-CreateInstance@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@SAJPEBUSettingDBItem@DataModel@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@QEAA@XZ @ 0x180071C14 (--0TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Taskbar::TaskbarPeopleBarCapacity,>(__int64 *a1)
{
  SystemSettings::Taskbar::TaskbarPeopleBarCapacity *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Taskbar::TaskbarPeopleBarCapacity *)operator new(
                                                              0x200uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Taskbar::TaskbarPeopleBarCapacity::TaskbarPeopleBarCapacity(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
