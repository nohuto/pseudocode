/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x180098514
 * Callers:
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18009882C (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_42a319d466c03f646eff84ae9c7edd7a__&_int_&_ @ 0x1800983CC (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a31.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::RuntimeClassInitialize @ 0x180098668 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84_ea_180098668.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___(
        long double *rgInitialValues,
        __int64 ppVariable,
        IUIAnimationVariable2 **ppOffsetter,
        IUIAnimationVariableOffset **handler,
        CDCompAbstractThumbnail::_InitializeClip::__l5::<lambda_42a319d466c03f646eff84ae9c7edd7a> rgInitialValues_0,
        CDCompAbstractThumbnail::_InitializeClip::__l5::<lambda_42a319d466c03f646eff84ae9c7edd7a> *a6)
{
  IDCompositionRectangleClip *ptr; // rsi
  int v9; // edi
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > *v10; // rbx
  int cDimensions; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > > spHandler; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]
  ISwitchThumbnailDeviceManager *v15; // [rsp+60h] [rbp+8h] BYREF

  v14 = -2LL;
  cDimensions = 4;
  ptr = rgInitialValues_0.spClip.ptr_;
  if ( rgInitialValues_0.spClip.ptr_ )
    rgInitialValues_0.spClip.ptr_->__vftable = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)rgInitialValues + 60) + 24LL))(
         *((_QWORD *)rgInitialValues + 60),
         ppVariable);
  if ( v9 >= 0 )
  {
    rgInitialValues_0.spClip.ptr_ = (IDCompositionRectangleClip *)*((_QWORD *)rgInitialValues + 59);
    v15 = (ISwitchThumbnailDeviceManager *)*((_QWORD *)rgInitialValues + 57);
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_42a319d466c03f646eff84ae9c7edd7a____int___(
      &spHandler,
      (ISwitchThumbnailDeviceManager_vtbl **)&v15,
      (ISwitchThumbnailDeviceManager_vtbl **)&rgInitialValues_0,
      (ISwitchThumbnailDeviceManager_vtbl **)a6,
      &cDimensions);
    v10 = spHandler.ptr_;
    if ( spHandler.ptr_ )
    {
      v9 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::RuntimeClassInitialize();
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(_QWORD, CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > *))(*handler)->__vftable[5].SetOffsets)(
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
