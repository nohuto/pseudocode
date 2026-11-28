/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_39cd558a6a5042de2b70ed7f126d150e__&___ptr64_int_&___ptr64_ @ 0x18017647C
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_39cd558a6a5042de2b70ed7f126d150e___ @ 0x180094CF8 (CDCompAbstractThumbnail--_InitializeVariable__lambda_39cd558a6a5042de2b70ed7f126d150e___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___ @ 0x180095668 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed_ea_180095668.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_39cd558a6a5042de2b70ed7f126d150e______ptr64_int_____ptr64_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        int *a5)
{
  void *v9; // rax
  __int64 v10; // rdi

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___(
            (__int64)v9,
            *a2,
            *a3,
            a4,
            *a5);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
  }
  return a1;
}
