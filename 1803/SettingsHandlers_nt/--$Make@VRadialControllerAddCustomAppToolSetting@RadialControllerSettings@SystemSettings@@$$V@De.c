/*
 * XREFs of ??$Make@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801EAE98
 * Callers:
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x1801EDE00 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801F0348 (--0RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting,>(
        __int64 *a1)
{
  SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *)operator new(
                                                                                              0xE8uLL,
                                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::RadialControllerAddCustomAppToolSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
