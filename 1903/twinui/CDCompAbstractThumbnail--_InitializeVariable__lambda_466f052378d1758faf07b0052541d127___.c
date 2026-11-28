/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___ @ 0x1801EA810
 * Callers:
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801EF080 (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_466f052378d1758faf07b0052541d127__&_int_&_ @ 0x1801EA080 (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f0.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1801ED6B4 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c235_ea_1801ED6B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___(
        long double *rgInitialValues,
        __int64 ppVariable,
        IUIAnimationVariable2 **handler,
        IUIAnimationVariableOffset **a4,
        ISwitchThumbnailDeviceManager *cDimensions,
        CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform::__l2::<lambda_466f052378d1758faf07b0052541d127> *a6)
{
  int v8; // edi
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_466f052378d1758faf07b0052541d127> > *ptr; // rbx
  Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_466f052378d1758faf07b0052541d127> > > spHandler; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  IDCompositionDesktopDevice *v13; // [rsp+60h] [rbp+8h] BYREF

  v12 = -2LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)rgInitialValues + 60) + 24LL))(
         *((_QWORD *)rgInitialValues + 60),
         ppVariable);
  if ( v8 >= 0 )
  {
    v13 = (IDCompositionDesktopDevice *)*((_QWORD *)rgInitialValues + 59);
    cDimensions = (ISwitchThumbnailDeviceManager *)*((_QWORD *)rgInitialValues + 57);
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_466f052378d1758faf07b0052541d127____int___(
      &spHandler,
      (IDCompositionDesktopDevice **)&cDimensions,
      (const CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform::__l2::<lambda_466f052378d1758faf07b0052541d127> **)&v13,
      a6);
    ptr = spHandler.ptr_;
    if ( spHandler.ptr_ )
    {
      v8 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize();
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(_QWORD, CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_466f052378d1758faf07b0052541d127> > *))(*a4)->__vftable[5].SetOffsets)(
               *a4,
               ptr);
        if ( v8 >= 0 )
          v8 = ptr->OnCurveChanged(ptr, (IUIAnimationVariable2 *)*a4);
      }
    }
    else
    {
      v8 = -2147024882;
    }
    if ( ptr )
      ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)a6);
  return (unsigned int)v8;
}
