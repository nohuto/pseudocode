/*
 * XREFs of ??$Make@VCNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x18007A178
 * Callers:
 *     ?CreateInstance@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180072AB0 (-CreateInstance@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180078314 (--0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting,>(
        __int64 a1)
{
  SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *v2; // rax
  SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *)operator new(
                                                                             0x118uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::CNarratorReadingWithIntentBoolSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
