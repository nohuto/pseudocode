/*
 * XREFs of ??$Make@VCUpdateKeyHeader@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUpdateKeyHeader@DataModel@SystemSettings@@@12@XZ @ 0x18008BB64
 * Callers:
 *     ?CreateInstance@CUpdateKeyHeader@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800802F0 (-CreateInstance@CUpdateKeyHeader@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISetti.c)
 * Callees:
 *     ??0CUpdateKeyHeader@DataModel@SystemSettings@@QEAA@XZ @ 0x180086584 (--0CUpdateKeyHeader@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CUpdateKeyHeader **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CUpdateKeyHeader,>(
        SystemSettings::DataModel::CUpdateKeyHeader **a1)
{
  SystemSettings::DataModel::CUpdateKeyHeader *v2; // rax
  SystemSettings::DataModel::CUpdateKeyHeader *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CUpdateKeyHeader *)operator new(
                                                        0xF0uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CUpdateKeyHeader::CUpdateKeyHeader(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CUpdateKeyHeader *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
