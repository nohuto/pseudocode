/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_51f4203cb18c2c487b6ad93a9002c9ba__&___ptr64_int_&___ptr64_ @ 0x18017659C
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_51f4203cb18c2c487b6ad93a9002c9ba___ @ 0x180094E3C (CDCompAbstractThumbnail--_InitializeVariable__lambda_51f4203cb18c2c487b6ad93a9002c9ba___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___ @ 0x180095550 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad9_ea_180095550.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_51f4203cb18c2c487b6ad93a9002c9ba______ptr64_int_____ptr64_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        int *a5)
{
  void *v9; // rax
  __int64 v10; // rdi

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___(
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
