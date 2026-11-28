/*
 * XREFs of ??$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801A018C
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x18019DCB0 (-DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ??0CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18019E38C (--0CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot **__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot,>(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot **a1)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v2; // rax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *)operator new(
                                                                                             0x138uLL,
                                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CDevicesRadialControllerGlobalToolSlot(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
