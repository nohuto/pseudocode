/*
 * XREFs of ?InvokeBack@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801974E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001E010 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$IAsyncOperatio.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191___ @ 0x180195CE4 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_.c)
 */

__int64 __fastcall CShellChromeControls::InvokeBack(
        CShellChromeControls *this,
        IImmersiveApplication *pApp,
        CHROME_CONTROLS_SOURCE __formal)
{
  Microsoft::WRL::ComPtr<CAsyncCallbackWithLambda<<lambda_c4f2a261ccd23639055f1ca1f0d0c191> > > *CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191; // rax
  IAsyncCallback *ptr; // rbx
  CAsyncCallbackWithLambda<<lambda_c4f2a261ccd23639055f1ca1f0d0c191> > *v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> spCallback; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<IImmersiveApplication> v13; // [rsp+48h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<CAsyncCallbackWithLambda<<lambda_c4f2a261ccd23639055f1ca1f0d0c191> > > result; // [rsp+58h] [rbp+28h] BYREF

  spApp.ptr_ = pApp;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&spApp);
  v13.ptr_ = pApp;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v13);
  CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191___(&result, (CShellChromeControls::InvokeBack::__l2::<lambda_c4f2a261ccd23639055f1ca1f0d0c191> *)&v13);
  ptr = CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191->ptr_;
  CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191->ptr_ = 0LL;
  v6 = result.ptr_;
  spCallback.ptr_ = ptr;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>,Microsoft::WRL::FtmBase> *)v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
  v7 = pApp->TryInvokeBack(pApp, ptr);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xEEu, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  return v8;
}
