/*
 * XREFs of ??$Make@VCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@@12@XZ @ 0x18007A83C
 * Callers:
 *     ?CreateInstance@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180073160 (-CreateInstance@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800785D4 (--0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorCapitalizationReadingSetting,>(
        __int64 a1)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *v2; // rax
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)operator new(
                                                                             0x148uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::CNarratorCapitalizationReadingSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
