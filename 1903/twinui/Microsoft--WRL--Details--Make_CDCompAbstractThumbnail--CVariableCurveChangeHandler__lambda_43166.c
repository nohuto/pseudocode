/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_431669b0f75e9da5a241b23e7509963d__&_int_&_ @ 0x1801E9FEC
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___ @ 0x1801EA6E0 (CDCompAbstractThumbnail--_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___ @ 0x1801EAB7C (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___.c)
 */

Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_431669b0f75e9da5a241b23e7509963d> > > *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_431669b0f75e9da5a241b23e7509963d____int___(
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_431669b0f75e9da5a241b23e7509963d> > > *result,
        IDCompositionDesktopDevice **<args_0>,
        const CDCompAbstractThumbnail::_InitOpacityAnimationVariable::__l7::<lambda_431669b0f75e9da5a241b23e7509963d> **<args_1>,
        CDCompAbstractThumbnail::_InitOpacityAnimationVariable::__l7::<lambda_431669b0f75e9da5a241b23e7509963d> *<args_2>)
{
  int v6; // edi
  ISwitchThumbnailDeviceManager *v8; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_431669b0f75e9da5a241b23e7509963d> > *v9; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_431669b0f75e9da5a241b23e7509963d> > *v10; // rdi

  result->ptr_ = 0LL;
  v6 = (int)<args_2>;
  v8 = (ISwitchThumbnailDeviceManager *)operator new(0x40uLL, &std::nothrow);
  if ( v8 )
  {
    CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d___(
      v8,
      *<args_0>,
      *<args_1>,
      v6);
    v10 = v9;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v10;
  }
  return result;
}
