/*
 * XREFs of wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl(long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)_::operator() @ 0x18012A340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012922C (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrus.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__::operator()(
        AgileGitPtr *<__arg_0>,
        Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult *<__arg_1>,
        _DWORD *a3)
{
  HRESULT *v3; // rbx
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveAppCrusher> > ptr; // [rsp+40h] [rbp+8h] BYREF

  v3 = (HRESULT *)&<__arg_0>[1];
  if ( *(int *)<__arg_1> < 0 || !*a3 )
  {
    ptr.ptr_ = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(
                <__arg_0> + 1,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveAppCrusher> >)&ptr) >= 0 )
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IImmersiveAppCrusher> *, _QWORD, __int64))ptr.ptr_->ptr_[4].__vftable)(
        ptr.ptr_,
        *((_QWORD *)v3 + 1),
        8LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ptr);
  }
  return 0LL;
}
