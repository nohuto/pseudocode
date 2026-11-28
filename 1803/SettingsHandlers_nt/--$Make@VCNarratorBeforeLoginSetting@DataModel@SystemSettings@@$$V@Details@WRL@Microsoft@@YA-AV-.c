/*
 * XREFs of ??$Make@VCNarratorBeforeLoginSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorBeforeLoginSetting@DataModel@SystemSettings@@@12@XZ @ 0x18002C07C
 * Callers:
 *     ?CreateInstance@CNarratorBeforeLoginSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18002D370 (-CreateInstance@CNarratorBeforeLoginSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CNarratorBeforeLoginSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002C8F8 (--0CNarratorBeforeLoginSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorBeforeLoginSetting,>(__int64 a1)
{
  SystemSettings::DataModel::CNarratorBeforeLoginSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CNarratorBeforeLoginSetting *)operator new(
                                                                   0x100uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CNarratorBeforeLoginSetting::CNarratorBeforeLoginSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
