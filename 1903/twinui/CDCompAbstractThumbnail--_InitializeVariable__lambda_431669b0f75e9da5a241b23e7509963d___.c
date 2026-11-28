/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___ @ 0x1801EA6E0
 * Callers:
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EF7EC (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_431669b0f75e9da5a241b23e7509963d__&_int_&_ @ 0x1801E9FEC (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_43166.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1801ED6B4 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c235_ea_1801ED6B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_431669b0f75e9da5a241b23e7509963d___(
        long double *rgInitialValues,
        __int64 ppVariable,
        IUIAnimationVariable2 **handler,
        IUIAnimationVariableOffset **a4,
        ISwitchThumbnailDeviceManager *cDimensions,
        CDCompAbstractThumbnail::_InitOpacityAnimationVariable::__l7::<lambda_431669b0f75e9da5a241b23e7509963d> *a6)
{
  int v8; // edi
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_431669b0f75e9da5a241b23e7509963d> > *ptr; // rbx
  Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_431669b0f75e9da5a241b23e7509963d> > > spHandler; // [rsp+38h] [rbp-20h] BYREF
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
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_431669b0f75e9da5a241b23e7509963d____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_431669b0f75e9da5a241b23e7509963d____int___(
      &spHandler,
      (IDCompositionDesktopDevice **)&cDimensions,
      (const CDCompAbstractThumbnail::_InitOpacityAnimationVariable::__l7::<lambda_431669b0f75e9da5a241b23e7509963d> **)&v13,
      a6);
    ptr = spHandler.ptr_;
    if ( spHandler.ptr_ )
    {
      v8 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize();
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(_QWORD, CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_431669b0f75e9da5a241b23e7509963d> > *))(*a4)->__vftable[5].SetOffsets)(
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
