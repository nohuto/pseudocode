/*
 * XREFs of ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AE710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_IsOnlyWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1801B3C88 (-_IsOnlyWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA.c)
 *     ?GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801CA604 (-GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLastWebQueryResponse(CConnectedSearchShellService *this)
{
  HRESULT ActiveSRVImpressionData; // ebx
  wchar_t *pszStringData; // rdi
  unsigned __int64 v4; // rax
  IStream *ptr; // rcx
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLastWebQueryResponse; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR szTempPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szTempFile[264]; // [rsp+270h] [rbp+170h] BYREF

  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
  {
    memset(&spszLastWebQueryResponse, 0, sizeof(spszLastWebQueryResponse));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLastWebQueryResponse);
    spszLastWebQueryResponse._cchStringData = -1LL;
    spszLastWebQueryResponse._cchStringDataCapacity = -1LL;
    ActiveSRVImpressionData = CImpressionData::GetLastQueryResponse(
                                spSRVImpression.ptr_,
                                &spszLastWebQueryResponse._pszStringData);
    if ( ActiveSRVImpressionData >= 0 )
    {
      pszStringData = spszLastWebQueryResponse._pszStringData;
      if ( spszLastWebQueryResponse._pszStringData )
      {
        if ( *spszLastWebQueryResponse._pszStringData )
        {
          if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsOnlyWhitespace(&spszLastWebQueryResponse) )
          {
            if ( GetTempPathW(0x104u, szTempPath)
              || (ActiveSRVImpressionData = ResultFromKnownLastError(), ActiveSRVImpressionData >= 0) )
            {
              if ( GetTempFileNameW(szTempPath, L"ConnectedSearch", 0, szTempFile)
                || (ActiveSRVImpressionData = ResultFromKnownLastError(), ActiveSRVImpressionData >= 0) )
              {
                spStream.ptr_ = 0LL;
                ActiveSRVImpressionData = SHCreateStreamOnFileEx(szTempFile, 1u, 0x80u, 0, 0LL, &spStream.ptr_);
                if ( ActiveSRVImpressionData >= 0 )
                {
                  LODWORD(v4) = spszLastWebQueryResponse._cchStringData;
                  if ( spszLastWebQueryResponse._cchStringData == -1LL )
                  {
                    v4 = -1LL;
                    do
                      ++v4;
                    while ( pszStringData[v4] );
                    spszLastWebQueryResponse._cchStringData = v4;
                  }
                  ActiveSRVImpressionData = IStream_Write(spStream.ptr_, pszStringData, 2 * v4);
                }
                ptr = spStream.ptr_;
                if ( spStream.ptr_ )
                {
                  spStream.ptr_ = 0LL;
                  ptr->Release(ptr);
                }
              }
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLastWebQueryResponse);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
