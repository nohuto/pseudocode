/*
 * XREFs of ??$Make@VDevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@@12@XZ @ 0x1801C30FC
 * Callers:
 *     ?CreateInstance@DevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801C45A0 (-CreateInstance@DevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@SAJPEBUSettingDBIte.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C3AE0 (--0DevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::DevicesPenSetLongPressDesktopApp,>(
        __int64 *a1)
{
  SystemSettings::PenSettings::DevicesPenSetLongPressDesktopApp *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::DevicesPenSetLongPressDesktopApp *)operator new(
                                                                          0x118uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::PenSettings::DevicesPenSetLongPressDesktopApp::DevicesPenSetLongPressDesktopApp(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
