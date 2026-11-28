/*
 * XREFs of ??$Make@VCPCSystemProductId@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemProductId@DataModel@SystemSettings@@@12@XZ @ 0x18008ACB4
 * Callers:
 *     ?CreateInstance@CPCSystemProductId@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180080260 (-CreateInstance@CPCSystemProductId@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 * Callees:
 *     ??0CPCSystemProductId@DataModel@SystemSettings@@QEAA@XZ @ 0x180086588 (--0CPCSystemProductId@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CPCSystemProductId **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemProductId,>(
        SystemSettings::DataModel::CPCSystemProductId **a1)
{
  SystemSettings::DataModel::CPCSystemProductId *v2; // rax
  SystemSettings::DataModel::CPCSystemProductId *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemProductId *)operator new(
                                                          0xF0uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemProductId::CPCSystemProductId(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemProductId *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
