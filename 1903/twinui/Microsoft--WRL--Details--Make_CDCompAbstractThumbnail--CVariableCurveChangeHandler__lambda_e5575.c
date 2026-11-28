/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_e5575181439bb1ee68c2355887a77cb6__&_int_&_ @ 0x1801EA114
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x1801EA940 (CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x1801EACB8 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c235_ea_1801EACB8.c)
 */

Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > > *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_e5575181439bb1ee68c2355887a77cb6____int___(
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > > *result,
        IDCompositionDesktopDevice **<args_0>,
        const CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> **<args_1>,
        CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> *<args_2>)
{
  int v6; // edi
  ISwitchThumbnailDeviceManager *v8; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *v9; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *v10; // rdi

  result->ptr_ = 0LL;
  v6 = (int)<args_2>;
  v8 = (ISwitchThumbnailDeviceManager *)operator new(0x40uLL, &std::nothrow);
  if ( v8 )
  {
    CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___(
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
