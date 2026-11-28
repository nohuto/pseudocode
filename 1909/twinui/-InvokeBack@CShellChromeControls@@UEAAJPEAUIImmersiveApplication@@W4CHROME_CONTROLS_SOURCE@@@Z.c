/*
 * XREFs of ?InvokeBack@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180195DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000BFE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191___ @ 0x180194A14 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_.c)
 */

__int64 __fastcall CShellChromeControls::InvokeBack(__int64 a1, __int64 a2)
{
  __int64 *CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191; // rax
  volatile int *v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v13; // [rsp+48h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF

  v10 = a2;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v10);
  v13 = a2;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v13);
  CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191___(&v14, &v13);
  v5 = *CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191;
  *CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191 = 0LL;
  v6 = v14;
  v11 = v5;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
      v6,
      v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 336LL))(a2, v5);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return v8;
}
