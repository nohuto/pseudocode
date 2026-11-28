/*
 * XREFs of ??$Make@VCActivationTroubleshooter@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationTroubleshooter@DataModel@SystemSettings@@@12@XZ @ 0x18008BBFC
 * Callers:
 *     ?CreateInstance@CActivationTroubleshooter@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180080390 (-CreateInstance@CActivationTroubleshooter@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??0CActivationTroubleshooter@DataModel@SystemSettings@@QEAA@XZ @ 0x1800844E8 (--0CActivationTroubleshooter@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationTroubleshooter,>(_QWORD **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CActivationTroubleshooter::CActivationTroubleshooter(v2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**a1 + 16LL))(*a1, **a1);
    *a1 = &v3->Ptr;
  }
  return a1;
}
