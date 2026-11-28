/*
 * XREFs of ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1801A4114
 * Callers:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B2004 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConnectedSearchTransport@@QEAA@XZ @ 0x1801BDF64 (--0CConnectedSearchTransport@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BE54C (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CConnectedSearchTransport,CConnectedSearchTransport,>(
        CConnectedSearchTransport **a1)
{
  CConnectedSearchTransport *v2; // rax
  int v3; // ebx
  CConnectedSearchTransport *v4; // rdi
  CConnectedSearchTransport *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CConnectedSearchTransport *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v6 = CConnectedSearchTransport::CConnectedSearchTransport(v2);
    v4 = v6;
    v3 = CConnectedSearchTransport::RuntimeClassInitialize(v6);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
      v3 = 0;
      *a1 = v4;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
