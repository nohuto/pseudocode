/*
 * XREFs of ??$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSessionManagerEventHandler@@AEAPEAUHWND__@@@Z @ 0x18040C140
 * Callers:
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18040E118 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CSessionManagerEventHandler@@QEAA@XZ @ 0x18040C544 (--0CSessionManagerEventHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSessionManagerEventHandler,CSessionManagerEventHandler,HWND__ * &>(
        CSessionManagerEventHandler **result,
        HWND__ **<args_0>)
{
  unsigned int v2; // edi
  CSessionManagerEventHandler *v5; // rax
  HWND__ *v6; // rcx
  CSessionManagerEventHandler *v7; // rax
  CSessionManagerEventHandler *v8; // rbx
  Microsoft::WRL::ComPtr<CSessionManagerEventHandler> object; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *result = 0LL;
  v5 = (CSessionManagerEventHandler *)operator new(0x50uLL, &std::nothrow);
  if ( v5 )
  {
    CSessionManagerEventHandler::CSessionManagerEventHandler(v5);
    v6 = *<args_0>;
    v8 = v7;
    object.ptr_ = v7;
    v7->_hwnd = v6;
    v7->AddRef(v7);
    *result = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
