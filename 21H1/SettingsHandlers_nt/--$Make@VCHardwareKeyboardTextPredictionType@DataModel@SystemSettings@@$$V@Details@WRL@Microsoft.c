/*
 * XREFs of ??$Make@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@@12@XZ @ 0x1800C5108
 * Callers:
 *     ?CreateInstance@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800C21C0 (-CreateInstance@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ??0CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C393C (--0CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CHardwareKeyboardTextPredictionType,>(
        _QWORD **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::CHardwareKeyboardTextPredictionType(v2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**a1 + 16LL))(*a1, **a1);
    *a1 = &v3->Ptr;
  }
  return a1;
}
