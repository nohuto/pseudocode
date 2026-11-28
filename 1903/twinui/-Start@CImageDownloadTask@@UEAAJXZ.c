/*
 * XREFs of ?Start@CImageDownloadTask@@UEAAJXZ @ 0x1801BF030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 */

__int64 __fastcall CImageDownloadTask::Start(CImageDownloadTask *this)
{
  HRESULT URLMoniker; // ebx
  int v3; // eax
  _MCGEN_TRACE_CONTEXT *v4; // rcx
  IStream *ptr; // rcx
  unsigned int dwMaxConnsPerServer; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> spBindCtx; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMoniker> spMoniker; // [rsp+70h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+78h] [rbp+40h] BYREF

  spMoniker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMoniker);
  URLMoniker = CreateURLMonikerEx(0LL, *(LPCWSTR *)&this->_uCookie, &spMoniker.ptr_, 1u);
  if ( URLMoniker >= 0 )
  {
    spBindCtx.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBindCtx);
    URLMoniker = CreateAsyncBindCtx(0, (CImageDownloadTask *)((char *)this - 8), 0LL, &spBindCtx.ptr_);
    if ( URLMoniker >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
        McTemplateU0z(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ConnectedSearch_ImageDownloaderDownloadUrlStart,
          *(const _GUID **)&this->_uCookie);
      spStream.ptr_ = 0LL;
      v3 = spMoniker.ptr_->BindToStorage(
             spMoniker.ptr_,
             spBindCtx.ptr_,
             0LL,
             &GUID_0000000c_0000_0000_c000_000000000046,
             (void **)&spStream);
      URLMoniker = v3;
      if ( v3 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
          McTemplateU0zq(v4, &ConnectedSearch_ImageDownloaderDownloadUrlStop, *(const _GUID **)&this->_uCookie, v3);
      }
      else if ( !_InterlockedCompareExchange(&CImageDownloadTask::s_fMaxConnPerServerSet, 1, 0) )
      {
        dwMaxConnsPerServer = 10;
        InternetSetOptionW(0LL, 0x49u, &dwMaxConnsPerServer, 4u);
      }
      ptr = spStream.ptr_;
      if ( spStream.ptr_ )
      {
        spStream.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBindCtx);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMoniker);
  return (unsigned int)URLMoniker;
}
