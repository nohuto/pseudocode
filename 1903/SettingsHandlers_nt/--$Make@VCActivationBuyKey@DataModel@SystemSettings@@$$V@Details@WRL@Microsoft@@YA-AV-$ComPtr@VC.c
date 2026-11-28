/*
 * XREFs of ??$Make@VCActivationBuyKey@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationBuyKey@DataModel@SystemSettings@@@12@XZ @ 0x1800EAEC0
 * Callers:
 *     ?CreateInstance@CActivationBuyKey@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800EEC50 (-CreateInstance@CActivationBuyKey@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISett.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0CActivationBuyKey@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EC520 (--0CActivationBuyKey@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationBuyKey,>(__int64 *a1)
{
  SystemSettings::DataModel::CActivationBuyKey *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationBuyKey *)operator new(
                                                         0xF8uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CActivationBuyKey::CActivationBuyKey(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
