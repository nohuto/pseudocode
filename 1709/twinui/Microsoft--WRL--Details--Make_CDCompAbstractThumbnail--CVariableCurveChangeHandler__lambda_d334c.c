/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_d334c30e8edae2b2a46b010c3d5b9b2b__&___ptr64_int_&___ptr64_ @ 0x18022A5D8
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___ @ 0x18022AB30 (CDCompAbstractThumbnail--_InitializeVariable__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___ @ 0x18022AEA4 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___.c)
 */

Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> > > *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_d334c30e8edae2b2a46b010c3d5b9b2b______ptr64_int_____ptr64_(
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> > > *result,
        IDCompositionDesktopDevice **<args_0>,
        const CDCompAbstractThumbnail::_InitOpacityAnimationVariable::__l7::<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> **<args_1>,
        CDCompAbstractThumbnail::_InitOpacityAnimationVariable::__l7::<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> *<args_2>)
{
  int v6; // edi
  ISwitchThumbnailDeviceManager *v8; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> > *v9; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> > *v10; // rdi

  result->ptr_ = 0LL;
  v6 = (int)<args_2>;
  v8 = (ISwitchThumbnailDeviceManager *)operator new(0x40uLL, &std::nothrow);
  if ( v8 )
  {
    CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___(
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
