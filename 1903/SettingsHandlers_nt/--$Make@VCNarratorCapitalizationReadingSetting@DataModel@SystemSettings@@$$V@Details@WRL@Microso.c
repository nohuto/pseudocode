/*
 * XREFs of ??$Make@VCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003D8D4
 * Callers:
 *     ?CreateInstance@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18003FC50 (-CreateInstance@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003E964 (--0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorCapitalizationReadingSetting,>(
        __int64 a1)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *v2; // rax
  __int64 v3; // rdi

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
