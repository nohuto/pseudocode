/*
 * XREFs of wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl(long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)_::operator() @ 0x18012B100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180129FCC (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrus.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__::operator()(
        __int64 a1,
        int *a2,
        _DWORD *a3)
{
  __int64 v3; // rbx
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 + 8;
  if ( *a2 < 0 || !*a3 )
  {
    v5 = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IImmersiveAppCrusher>((Microsoft::WRL::AgileRef *)(a1 + 8), &v5) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v5 + 32LL))(v5, *(_QWORD *)(v3 + 8), 8LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  return 0LL;
}
