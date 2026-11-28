/*
 * XREFs of ??$Make@VCBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@@12@XZ @ 0x18003B014
 * Callers:
 *     ?CreateInstance@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800190A0 (-CreateInstance@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@SAJPEBUS.c)
 * Callees:
 *     ??0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002B598 (--0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting,>(
        __int64 a1)
{
  SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *v2; // rax
  SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *)operator new(
                                                                                     0x100uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::CBrailleInstalledDevicesCollectionSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
