/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_431669b0f75e9da5a241b23e7509963d__&_int_&_ @ 0x1801E8B3C
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___ @ 0x1801E9220 (CDCompAbstractThumbnail--_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___ @ 0x1801E96BC (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_431669b0f75e9da5a241b23e7509963d____int___(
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
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___(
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
