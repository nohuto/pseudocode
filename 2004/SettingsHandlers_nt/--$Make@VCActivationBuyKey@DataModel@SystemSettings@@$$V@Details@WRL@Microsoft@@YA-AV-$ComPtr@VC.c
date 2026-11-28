/*
 * XREFs of ??$Make@VCActivationBuyKey@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationBuyKey@DataModel@SystemSettings@@@12@XZ @ 0x18008B8A0
 * Callers:
 *     ?CreateInstance@CActivationBuyKey@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180080070 (-CreateInstance@CActivationBuyKey@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISett.c)
 * Callees:
 *     ??0CActivationBuyKey@DataModel@SystemSettings@@QEAA@XZ @ 0x180083390 (--0CActivationBuyKey@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationBuyKey,>(_QWORD **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CActivationBuyKey::CActivationBuyKey(v2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**a1 + 16LL))(*a1, **a1);
    *a1 = &v3->Ptr;
  }
  return a1;
}
