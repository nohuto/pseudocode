/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_ce380e9f7a924c65630ba5a7afeeee27____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_ce380e9f7a924c65630ba5a7afeeee27__&___ptr64_int_&___ptr64_ @ 0x18017662C
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_ce380e9f7a924c65630ba5a7afeeee27___ @ 0x180176A8C (CDCompAbstractThumbnail--_InitializeVariable__lambda_ce380e9f7a924c65630ba5a7afeeee27___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_ce380e9f7a924c65630ba5a7afeeee27___::CVariableCurveChangeHandler__lambda_ce380e9f7a924c65630ba5a7afeeee27___ @ 0x180176D68 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_ce380e9f7a924c65630ba5a7afeeee27___.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_ce380e9f7a924c65630ba5a7afeeee27____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_ce380e9f7a924c65630ba5a7afeeee27______ptr64_int_____ptr64_(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        int a4,
        _DWORD *a5)
{
  void *v9; // rax
  __int64 v10; // rdi

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_ce380e9f7a924c65630ba5a7afeeee27___::CVariableCurveChangeHandler__lambda_ce380e9f7a924c65630ba5a7afeeee27___(
            (_DWORD)v9,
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
