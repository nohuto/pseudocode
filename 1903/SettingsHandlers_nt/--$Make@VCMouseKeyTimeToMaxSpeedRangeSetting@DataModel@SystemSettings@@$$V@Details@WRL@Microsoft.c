/*
 * XREFs of ??$Make@VCMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@@12@XZ @ 0x180039030
 * Callers:
 *     ?CreateInstance@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18003A2C0 (-CreateInstance@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180039818 (--0CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *)operator new(
                                                                           0x138uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::CMouseKeyTimeToMaxSpeedRangeSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
