/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___ @ 0x18022AB30
 * Callers:
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18022ECC0 (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1800E1A60 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_d334c30e8edae2b2a46b010c3d5b9b2b__&___ptr64_int_&___ptr64_ @ 0x18022A5D8 (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_d334c.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_d334c30e8edae2b2a46b010c3d5b9b2b___(
        long double *rgInitialValues,
        __int64 ppVariable,
        IUIAnimationVariable2 **handler,
        IUIAnimationVariableOffset **a4,
        ISwitchThumbnailDeviceManager *cDimensions,
        CDCompAbstractThumbnail::_InitOpacityAnimationVariable::__l7::<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> *a6)
{
  signed int v8; // edi
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> > *ptr; // rbx
  Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> > > spHandler; // [rsp+38h] [rbp-10h] BYREF
  IDCompositionDesktopDevice *v12; // [rsp+50h] [rbp+8h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)rgInitialValues + 60) + 24LL))(
         *((_QWORD *)rgInitialValues + 60),
         ppVariable);
  if ( v8 >= 0 )
  {
    v12 = (IDCompositionDesktopDevice *)*((_QWORD *)rgInitialValues + 59);
    cDimensions = (ISwitchThumbnailDeviceManager *)*((_QWORD *)rgInitialValues + 57);
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_d334c30e8edae2b2a46b010c3d5b9b2b____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_d334c30e8edae2b2a46b010c3d5b9b2b______ptr64_int_____ptr64_(
      &spHandler,
      (IDCompositionDesktopDevice **)&cDimensions,
      (const CDCompAbstractThumbnail::_InitOpacityAnimationVariable::__l7::<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> **)&v12,
      a6);
    ptr = spHandler.ptr_;
    v8 = spHandler.ptr_ == 0LL ? 0x8007000E : 0;
    if ( spHandler.ptr_ )
    {
      v8 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize((__int64)spHandler.ptr_);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(_QWORD, CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_d334c30e8edae2b2a46b010c3d5b9b2b> > *))(*a4)->__vftable[5].SetOffsets)(
               *a4,
               ptr);
        if ( v8 >= 0 )
          v8 = ptr->OnCurveChanged(ptr, (IUIAnimationVariable2 *)*a4);
      }
    }
    if ( ptr )
      ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a6);
  return (unsigned int)v8;
}
