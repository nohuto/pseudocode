/*
 * XREFs of ??$Make@VCActivationDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationDescription@DataModel@SystemSettings@@@12@XZ @ 0x18008A2D4
 * Callers:
 *     ?CreateInstance@CActivationDescription@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007F770 (-CreateInstance@CActivationDescription@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     ??0CActivationDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x180084BE0 (--0CActivationDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CActivationDescription **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationDescription,>(
        SystemSettings::DataModel::CActivationDescription **a1)
{
  SystemSettings::DataModel::CActivationDescription *v2; // rax
  SystemSettings::DataModel::CActivationDescription *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationDescription *)operator new(
                                                              0xF0uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CActivationDescription::CActivationDescription(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CActivationDescription *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
