/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_466f052378d1758faf07b0052541d127__&_int_&_ @ 0x1801EA080
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___ @ 0x1801EA810 (CDCompAbstractThumbnail--_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___ @ 0x1801EAC20 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___.c)
 */

Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_466f052378d1758faf07b0052541d127> > > *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_466f052378d1758faf07b0052541d127____int___(
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_466f052378d1758faf07b0052541d127> > > *result,
        IDCompositionDesktopDevice **<args_0>,
        const CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform::__l2::<lambda_466f052378d1758faf07b0052541d127> **<args_1>,
        CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform::__l2::<lambda_466f052378d1758faf07b0052541d127> *<args_2>)
{
  int v6; // edi
  ISwitchThumbnailDeviceManager *v8; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_466f052378d1758faf07b0052541d127> > *v9; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_466f052378d1758faf07b0052541d127> > *v10; // rdi

  result->ptr_ = 0LL;
  v6 = (int)<args_2>;
  v8 = (ISwitchThumbnailDeviceManager *)operator new(0x40uLL, &std::nothrow);
  if ( v8 )
  {
    CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___(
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
