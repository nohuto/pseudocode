/*
 * XREFs of ??$Make@VCTokenError@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTokenError@DataModel@SystemSettings@@@12@XZ @ 0x18008B62C
 * Callers:
 *     ?CreateInstance@CTokenError@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18007FDB0 (-CreateInstance@CTokenError@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingIte.c)
 * Callees:
 *     ??0CTokenError@DataModel@SystemSettings@@QEAA@XZ @ 0x180085AE4 (--0CTokenError@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CTokenError **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CTokenError,>(
        SystemSettings::DataModel::CTokenError **a1)
{
  SystemSettings::DataModel::CTokenError *v2; // rax
  SystemSettings::DataModel::CTokenError *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CTokenError *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CTokenError::CTokenError(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CTokenError *, _QWORD))(*(_QWORD *)*a1 + 16LL))(
        *a1,
        *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
