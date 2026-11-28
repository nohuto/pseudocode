/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x1801EA940
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801EDCB0 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_e5575181439bb1ee68c2355887a77cb6__&_int_&_ @ 0x1801EA114 (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1801ED6B4 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c235_ea_1801ED6B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___(
        long double *rgInitialValues,
        __int64 ppVariable,
        IUIAnimationVariable2 **ppOffsetter,
        IUIAnimationVariableOffset **handler,
        CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> rgInitialValues_0,
        CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> *a6)
{
  IDCompositionScaleTransform *ptr; // rsi
  int v9; // edi
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *v10; // rbx
  Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > > spHandler; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  ISwitchThumbnailDeviceManager *v14; // [rsp+60h] [rbp+8h] BYREF

  v13 = -2LL;
  ptr = rgInitialValues_0.spBorderScaleTransform.ptr_;
  if ( rgInitialValues_0.spBorderScaleTransform.ptr_ )
    rgInitialValues_0.spBorderScaleTransform.ptr_->__vftable = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)rgInitialValues + 60) + 24LL))(
         *((_QWORD *)rgInitialValues + 60),
         ppVariable);
  if ( v9 >= 0 )
  {
    rgInitialValues_0.spBorderScaleTransform.ptr_ = (IDCompositionScaleTransform *)*((_QWORD *)rgInitialValues + 59);
    v14 = (ISwitchThumbnailDeviceManager *)*((_QWORD *)rgInitialValues + 57);
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_e5575181439bb1ee68c2355887a77cb6____int___(
      &spHandler,
      (IDCompositionDesktopDevice **)&v14,
      (const CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> **)&rgInitialValues_0,
      a6);
    v10 = spHandler.ptr_;
    if ( spHandler.ptr_ )
    {
      v9 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize();
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(_QWORD, CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *))(*handler)->__vftable[5].SetOffsets)(
               *handler,
               v10);
        if ( v9 >= 0 )
        {
          v9 = v10->OnCurveChanged(v10, (IUIAnimationVariable2 *)*handler);
          if ( v9 >= 0 )
          {
            if ( ptr )
              v9 = v10->QueryInterface(v10, &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086, (void **)&ptr->__vftable);
          }
        }
      }
    }
    else
    {
      v9 = -2147024882;
    }
    if ( v10 )
      v10->Release(v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)a6);
  return (unsigned int)v9;
}
