/*
 * XREFs of ??$Make@VCRadioInstance@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstance@DataModel@SystemSettings@@@12@XZ @ 0x180164AF4
 * Callers:
 *     ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x180162344 (-OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@.c)
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801636E0 (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 * Callees:
 *     ??0CRadioInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x180162E80 (--0CRadioInstance@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::DataModel::CRadioInstance **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRadioInstance,>(
        SystemSettings::DataModel::CRadioInstance **a1)
{
  SystemSettings::DataModel::CRadioInstance *v2; // rax
  SystemSettings::DataModel::CRadioInstance *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CRadioInstance *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CRadioInstance::CRadioInstance(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CRadioInstance *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
