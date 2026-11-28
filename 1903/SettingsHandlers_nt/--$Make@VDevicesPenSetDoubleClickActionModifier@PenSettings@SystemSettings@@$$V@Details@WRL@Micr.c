/*
 * XREFs of ??$Make@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@@12@XZ @ 0x180196D88
 * Callers:
 *     ?CreateInstance@DevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801981F0 (-CreateInstance@DevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@SAJPEBUSettin.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@QEAA@XZ @ 0x18019783C (--0DevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier,>(
        __int64 *a1)
{
  SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier *)operator new(
                                                                                0x118uLL,
                                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier::DevicesPenSetDoubleClickActionModifier(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
