/*
 * XREFs of ??$Make@VCActivationSupportActivateInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationSupportActivateInstructions@DataModel@SystemSettings@@@12@XZ @ 0x18008B238
 * Callers:
 *     ?CreateInstance@CActivationSupportActivateInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007F9F0 (-CreateInstance@CActivationSupportActivateInstructions@DataModel@SystemSettings@@SAJPEBUSettingD.c)
 * Callees:
 *     ??0CActivationSupportActivateInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x180084754 (--0CActivationSupportActivateInstructions@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CActivationSupportActivateInstructions **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationSupportActivateInstructions,>(
        SystemSettings::DataModel::CActivationSupportActivateInstructions **a1)
{
  SystemSettings::DataModel::CActivationSupportActivateInstructions *v2; // rax
  SystemSettings::DataModel::CActivationSupportActivateInstructions *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationSupportActivateInstructions *)operator new(
                                                                              0xF0uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CActivationSupportActivateInstructions::CActivationSupportActivateInstructions(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CActivationSupportActivateInstructions *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
