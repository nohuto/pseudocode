/*
 * XREFs of ??$Make@VCPCSystemActivationLink@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemActivationLink@DataModel@SystemSettings@@@12@XZ @ 0x18008AB84
 * Callers:
 *     ?CreateInstance@CPCSystemActivationLink@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007FF80 (-CreateInstance@CPCSystemActivationLink@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??0CPCSystemActivationLink@DataModel@SystemSettings@@QEAA@XZ @ 0x180086F20 (--0CPCSystemActivationLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CPCSystemActivationLink **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemActivationLink,>(
        SystemSettings::DataModel::CPCSystemActivationLink **a1)
{
  SystemSettings::DataModel::CPCSystemActivationLink *v2; // rax
  SystemSettings::DataModel::CPCSystemActivationLink *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemActivationLink *)operator new(
                                                               0xF0uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemActivationLink::CPCSystemActivationLink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemActivationLink *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
