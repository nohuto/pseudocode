/*
 * XREFs of ??$Make@VCLockdownUserSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockdownUserSetting@DataModel@SystemSettings@@@12@XZ @ 0x18016A058
 * Callers:
 *     ?CreateInstance@CLockdownUserSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180169650 (-CreateInstance@CLockdownUserSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUIS.c)
 * Callees:
 *     ??0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801696F0 (--0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CLockdownUserSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLockdownUserSetting,>(
        SystemSettings::DataModel::CLockdownUserSetting **a1)
{
  SystemSettings::DataModel::CLockdownUserSetting *v2; // rax
  SystemSettings::DataModel::CLockdownUserSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLockdownUserSetting *)operator new(
                                                            0x140uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLockdownUserSetting::CLockdownUserSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CLockdownUserSetting *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
