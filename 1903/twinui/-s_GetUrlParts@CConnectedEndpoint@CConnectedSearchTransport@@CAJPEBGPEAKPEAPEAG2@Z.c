/*
 * XREFs of ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x1801C0EE4
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801BFE3C (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x1801C0C74 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
        const wchar_t *pszUrl,
        unsigned int *pdwScheme,
        wchar_t **ppszHostName,
        wchar_t **ppszUrlPath)
{
  int Uri; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrlPath; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHostName; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IUri> spUri; // [rsp+88h] [rbp+38h] BYREF
  wchar_t *bstrUrlPath; // [rsp+90h] [rbp+40h] BYREF
  wchar_t *bstrHostName; // [rsp+98h] [rbp+48h] BYREF

  *ppszHostName = 0LL;
  *ppszUrlPath = 0LL;
  *pdwScheme = 2;
  spUri.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
  Uri = CreateUri(pszUrl, 0, 0LL, &spUri.ptr_);
  if ( Uri >= 0 )
  {
    Uri = spUri.ptr_->GetScheme(spUri.ptr_, pdwScheme);
    if ( Uri >= 0 )
    {
      bstrHostName = 0LL;
      Uri = spUri.ptr_->GetHost(spUri.ptr_, &bstrHostName);
      if ( Uri >= 0 )
      {
        memset(&spszHostName, 0, sizeof(spszHostName));
        Uri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &spszHostName,
                bstrHostName,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( Uri >= 0 )
        {
          bstrUrlPath = 0LL;
          Uri = spUri.ptr_->GetPathAndQuery(spUri.ptr_, &bstrUrlPath);
          if ( Uri >= 0 )
          {
            memset(&spszUrlPath, 0, sizeof(spszUrlPath));
            Uri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    &spszUrlPath,
                    bstrUrlPath,
                    0xFFFFFFFFFFFFFFFFuLL);
            if ( Uri >= 0 )
            {
              *ppszHostName = spszHostName._pszStringData;
              *ppszUrlPath = spszUrlPath._pszStringData;
              memset(&spszHostName, 0, sizeof(spszHostName));
              memset(&spszUrlPath, 0, sizeof(spszUrlPath));
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlPath);
          }
          SysFreeString(bstrUrlPath);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHostName);
      }
      SysFreeString(bstrHostName);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUri);
  return (unsigned int)Uri;
}
