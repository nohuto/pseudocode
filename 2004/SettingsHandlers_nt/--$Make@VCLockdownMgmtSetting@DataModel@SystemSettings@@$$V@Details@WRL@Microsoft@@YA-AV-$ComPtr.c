/*
 * XREFs of ??$Make@VCLockdownMgmtSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockdownMgmtSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801697C4
 * Callers:
 *     ?CreateInstance@CLockdownMgmtSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801690C0 (-CreateInstance@CLockdownMgmtSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUIS.c)
 * Callees:
 *     ??0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180169160 (--0CLockdownMgmtSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CLockdownMgmtSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLockdownMgmtSetting,>(
        SystemSettings::DataModel::CLockdownMgmtSetting **a1)
{
  SystemSettings::DataModel::CLockdownMgmtSetting *v2; // rax
  SystemSettings::DataModel::CLockdownMgmtSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLockdownMgmtSetting *)operator new(
                                                            0x120uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLockdownMgmtSetting::CLockdownMgmtSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CLockdownMgmtSetting *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
