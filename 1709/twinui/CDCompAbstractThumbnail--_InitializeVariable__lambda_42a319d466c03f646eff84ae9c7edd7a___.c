/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1800C5F0C
 * Callers:
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1800C6ADC (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_42a319d466c03f646eff84ae9c7edd7a__&___ptr64_int_&___ptr64_ @ 0x1800E18C8 (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a31.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1950 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800E1950.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E19D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1800E1A60 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x1800E1BE0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84_ea_1800E1BE0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___(
        long double *rgInitialValues,
        __int64 ppVariable,
        IUIAnimationVariable2 **ppOffsetter,
        IUIAnimationVariableOffset **handler,
        CDCompAbstractThumbnail::_InitializeClip::__l5::<lambda_42a319d466c03f646eff84ae9c7edd7a> rgInitialValues_0,
        CDCompAbstractThumbnail::_InitializeClip::__l5::<lambda_42a319d466c03f646eff84ae9c7edd7a> *a6)
{
  IDCompositionRectangleClip *ptr; // rsi
  signed int v9; // edi
  IUIAnimationVariable2 *v10; // rbx
  HRESULT (__fastcall *GetDimension)(IUIAnimationVariable2 *); // rax
  int v12; // eax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  int cDimensions; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > > spHandler; // [rsp+38h] [rbp-10h] BYREF
  ISwitchThumbnailDeviceManager *v19; // [rsp+50h] [rbp+8h] BYREF

  ptr = rgInitialValues_0.spClip.ptr_;
  cDimensions = 4;
  if ( rgInitialValues_0.spClip.ptr_ )
    rgInitialValues_0.spClip.ptr_->__vftable = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)rgInitialValues + 60) + 24LL))(
         *((_QWORD *)rgInitialValues + 60),
         ppVariable);
  if ( v9 >= 0 )
  {
    rgInitialValues_0.spClip.ptr_ = (IDCompositionRectangleClip *)*((_QWORD *)rgInitialValues + 59);
    v19 = (ISwitchThumbnailDeviceManager *)*((_QWORD *)rgInitialValues + 57);
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_42a319d466c03f646eff84ae9c7edd7a______ptr64_int_____ptr64_(
      &spHandler,
      &v19,
      (IDCompositionDesktopDevice **)&rgInitialValues_0,
      a6,
      &cDimensions);
    v10 = (IUIAnimationVariable2 *)spHandler.ptr_;
    v9 = spHandler.ptr_ == 0LL ? 0x8007000E : 0;
    if ( spHandler.ptr_ )
    {
      v9 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize();
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(_QWORD, IUIAnimationVariable2 *))(*handler)->__vftable[5].SetOffsets)(
               *handler,
               v10);
        if ( v9 >= 0 )
        {
          GetDimension = (HRESULT (__fastcall *)(IUIAnimationVariable2 *))v10->GetDimension;
          v12 = GetDimension == CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged
              ? CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged(v10)
              : ((__int64 (__fastcall *)(IUIAnimationVariable2 *, _QWORD))GetDimension)(v10, *handler);
          v9 = v12;
          if ( v12 >= 0 )
          {
            if ( ptr )
            {
              QueryInterface = v10->QueryInterface;
              if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface )
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface(
                              (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset> *)v10,
                              &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                              (void **)&ptr->__vftable);
              else
                Interface = QueryInterface(v10, &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086, (void **)&ptr->__vftable);
              v9 = Interface;
            }
          }
        }
      }
    }
    if ( v10 )
    {
      Release = v10->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset> *)v10);
      else
        Release(v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a6);
  return (unsigned int)v9;
}
