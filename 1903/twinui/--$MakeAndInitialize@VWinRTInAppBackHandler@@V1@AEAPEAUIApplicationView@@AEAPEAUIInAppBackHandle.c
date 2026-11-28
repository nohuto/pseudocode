/*
 * XREFs of ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x1803B5FEC
 * Callers:
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803B5DA0 (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x1803B6320 (--0WinRTInAppBackHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803B6ED4 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler,WinRTInAppBackHandler,IApplicationView * &,IInAppBackHandlerNotifications * &>(
        WinRTInAppBackHandler **result,
        IApplicationView **<args_0>,
        IInAppBackHandlerNotifications **<args_1>)
{
  WinRTInAppBackHandler *v6; // rax
  int v7; // edi
  IInAppBackHandlerNotifications *v8; // r8
  IApplicationView *v9; // rdx
  WinRTInAppBackHandler *v10; // rax
  WinRTInAppBackHandler *v11; // rbx
  Microsoft::WRL::ComPtr<WinRTInAppBackHandler> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (WinRTInAppBackHandler *)operator new(0x180uLL, &std::nothrow);
  if ( v6 )
  {
    WinRTInAppBackHandler::WinRTInAppBackHandler(v6);
    v8 = *<args_1>;
    v9 = *<args_0>;
    v11 = v10;
    object.ptr_ = v10;
    v7 = WinRTInAppBackHandler::RuntimeClassInitialize(v10, v9, v8);
    if ( v7 >= 0 )
    {
      if ( v11 )
        v11->AddRef(v11);
      *result = v11;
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
