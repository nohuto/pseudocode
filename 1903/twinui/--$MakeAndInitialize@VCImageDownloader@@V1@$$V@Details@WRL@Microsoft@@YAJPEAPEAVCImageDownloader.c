/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloader@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader@@@Z @ 0x1801A5948
 * Callers:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3718 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImageDownloader@@QEAA@XZ @ 0x1801BDAFC (--0CImageDownloader@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloader,CImageDownloader,>(
        CImageDownloader **result)
{
  unsigned int v1; // edi
  CImageDownloader *v3; // rax
  CImageDownloader *v4; // rax
  CImageDownloader *v5; // rbx
  Microsoft::WRL::ComPtr<CImageDownloader> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *result = 0LL;
  v3 = (CImageDownloader *)operator new(0x68uLL, &std::nothrow);
  if ( v3 )
  {
    CImageDownloader::CImageDownloader(v3);
    v5 = v4;
    object.ptr_ = v4;
    v4->_dwBackgroundThreadContext = GetCurrentThreadId();
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&object);
    *result = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
