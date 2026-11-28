/*
 * XREFs of ??$Make@VCActivationNonActivatedInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationNonActivatedInstructions@DataModel@SystemSettings@@@12@XZ @ 0x1800C4108
 * Callers:
 *     ?CreateInstance@CActivationNonActivatedInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800C7950 (-CreateInstance@CActivationNonActivatedInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CActivationNonActivatedInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C54E4 (--0CActivationNonActivatedInstructions@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationNonActivatedInstructions,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v2; // rax
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v3; // rbx
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationNonActivatedInstructions *)operator new(
                                                                           0xF0uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xF0uLL);
    v4 = SystemSettings::DataModel::CActivationNonActivatedInstructions::CActivationNonActivatedInstructions(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
