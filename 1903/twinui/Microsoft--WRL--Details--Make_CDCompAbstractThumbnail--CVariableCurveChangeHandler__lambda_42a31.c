/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_42a319d466c03f646eff84ae9c7edd7a__&_int_&_ @ 0x1800983CC
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x180098514 (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 * Callees:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1800981BC (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > > *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_42a319d466c03f646eff84ae9c7edd7a____int___(
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > > *result,
        ISwitchThumbnailDeviceManager_vtbl **<args_0>,
        ISwitchThumbnailDeviceManager_vtbl **<args_1>,
        ISwitchThumbnailDeviceManager_vtbl **<args_2>,
        int *<args_3>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset> *v9; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > *v10; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > *v11; // rdi

  result->ptr_ = 0LL;
  v9 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset> *)operator new(0x40uLL, &std::nothrow);
  if ( v9 )
  {
    CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___(
      v9,
      *<args_0>,
      *<args_1>,
      <args_2>,
      *<args_3>);
    v11 = v10;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v11;
  }
  return result;
}
