/*
 * XREFs of ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x18016A3E0
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x18016A4D8 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_18016A4D8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CMessageDialogHelper@@QEAA@XZ @ 0x18016A544 (--0CMessageDialogHelper@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z @ 0x18016AC8C (-RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
        CMessageDialogHelper **result,
        HWND__ **<args_0>,
        CMessageDialogHelper::ActivationType *<args_1>)
{
  CMessageDialogHelper *v6; // rax
  int v7; // edi
  CMessageDialogHelper *v8; // rax
  CMessageDialogHelper *v9; // rbx
  bool v10; // r9
  Microsoft::WRL::ComPtr<CMessageDialogHelper> object; // [rsp+68h] [rbp+20h] BYREF

  *result = 0LL;
  v6 = (CMessageDialogHelper *)operator new(0x90uLL, &std::nothrow);
  object.ptr_ = v6;
  if ( v6 )
  {
    CMessageDialogHelper::CMessageDialogHelper(v6);
    v9 = v8;
    object.ptr_ = v8;
    v7 = CMessageDialogHelper::RuntimeClassInitialize(v8, *<args_0>, *<args_1>, v10);
    if ( v7 >= 0 )
    {
      if ( v9 )
        v9->AddRef(v9);
      *result = v9;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
