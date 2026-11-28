/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x1801EACB8
 * Callers:
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager___IDCompositionDesktopDevice____lambda_e5575181439bb1ee68c2355887a77cb6__&_int_&_ @ 0x1801EA114 (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@WRL@Microsoft@@QEAA@XZ @ 0x180098164 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationVariableCurveChangeHandle.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset> *pDeviceManager,
        ISwitchThumbnailDeviceManager_vtbl *pDevice,
        ISwitchThumbnailDeviceManager_vtbl *handler,
        ISwitchThumbnailDeviceManager_vtbl **cDimensions,
        int a5)
{
  ISwitchThumbnailDeviceManager_vtbl *v9; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>(pDeviceManager);
  pDeviceManager->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::IUIAnimationVariableCurveChangeHandler2::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>_vtbl *)CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::_vftable__0;
  pDeviceManager->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>::IUIAnimationVariableOffset::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>_vtbl *)CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::_vftable_;
  pDeviceManager[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::IUIAnimationVariableCurveChangeHandler2::IUnknown::__vftable = 0LL;
  LODWORD(pDeviceManager[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>::IUIAnimationVariableOffset::IUnknown::__vftable) = a5;
  v9 = *cDimensions;
  *(_QWORD *)&pDeviceManager[1].gap10 = *cDimensions;
  if ( v9 )
    (*((void (__fastcall **)(ISwitchThumbnailDeviceManager_vtbl *))v9->QueryInterface + 1))(v9);
  pDeviceManager[2].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::IUIAnimationVariableCurveChangeHandler2::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>_vtbl *)pDevice;
  if ( pDevice )
    (*((void (__fastcall **)(ISwitchThumbnailDeviceManager_vtbl *))pDevice->QueryInterface + 1))(pDevice);
  pDeviceManager[2].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>::IUIAnimationVariableOffset::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>_vtbl *)handler;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&pDeviceManager[2].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUIAnimationVariableOffset>);
}
