/*
 * XREFs of ??$Make@VCPCSystemPartialPKey@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemPartialPKey@DataModel@SystemSettings@@@12@XZ @ 0x18008AD4C
 * Callers:
 *     ?CreateInstance@CPCSystemPartialPKey@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180080300 (-CreateInstance@CPCSystemPartialPKey@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUIS.c)
 * Callees:
 *     ??0CPCSystemPartialPKey@DataModel@SystemSettings@@QEAA@XZ @ 0x1800860F0 (--0CPCSystemPartialPKey@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CPCSystemPartialPKey **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemPartialPKey,>(
        SystemSettings::DataModel::CPCSystemPartialPKey **a1)
{
  SystemSettings::DataModel::CPCSystemPartialPKey *v2; // rax
  SystemSettings::DataModel::CPCSystemPartialPKey *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemPartialPKey *)operator new(
                                                            0xF0uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemPartialPKey::CPCSystemPartialPKey(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemPartialPKey *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
