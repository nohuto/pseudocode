/*
 * XREFs of ??$Make@VLockScreenOverlayEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenOverlayEnabled@Personalization@SystemSettings@@@12@XZ @ 0x1801913F4
 * Callers:
 *     ?CreateInstance@LockScreenOverlayEnabled@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801916C0 (-CreateInstance@LockScreenOverlayEnabled@Personalization@SystemSettings@@SAJPEBUSettingDBItem@Da.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801914CC (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenOverlayEnabled,>(
        __int64 *a1)
{
  SystemSettings::Personalization::LockScreenOverlayEnabled *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LockScreenOverlayEnabled *)operator new(
                                                                      0x118uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenOverlayEnabled::LockScreenOverlayEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
