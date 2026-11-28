/*
 * XREFs of ??$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@12@XZ @ 0x1800B3138
 * Callers:
 *     ?GetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BCED0 (-GetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BD730 (-GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0LaunchDeviceManagerAction@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6F18 (--0LaunchDeviceManagerAction@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::LaunchDeviceManagerAction,>(
        __int64 *a1)
{
  SystemSettings::Accessibility::LaunchDeviceManagerAction *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Accessibility::LaunchDeviceManagerAction *)operator new(
                                                                     0xD8uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Accessibility::LaunchDeviceManagerAction::LaunchDeviceManagerAction(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
