/*
 * XREFs of ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ @ 0x18013D1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801424B0 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_IsOnlyWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x180142570 (-_IsOnlyWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA.c)
 *     ?GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180156DF4 (-GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLastWebQueryResponse(CConnectedSearchShellService *this)
{
  HRESULT ActiveSRVImpressionData; // ebx
  _WORD *v3; // rdi
  __int64 v4; // rax
  IStream *pstm; // [rsp+30h] [rbp-D0h] BYREF
  struct CImpressionData *v7; // [rsp+38h] [rbp-C8h] BYREF
  void *pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h]
  __int64 v10; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR TempFileName[264]; // [rsp+270h] [rbp+170h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &v7);
  if ( ActiveSRVImpressionData >= 0 )
  {
    pv = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    v9 = -1LL;
    v10 = -1LL;
    ActiveSRVImpressionData = CImpressionData::GetLastQueryResponse(v7, (unsigned __int16 **)&pv);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v3 = pv;
      if ( pv )
      {
        if ( *(_WORD *)pv )
        {
          if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsOnlyWhitespace(&pv) )
          {
            if ( GetTempPathW(0x104u, Buffer)
              || (ActiveSRVImpressionData = ResultFromKnownLastError(), ActiveSRVImpressionData >= 0) )
            {
              if ( GetTempFileNameW(Buffer, L"ConnectedSearch", 0, TempFileName)
                || (ActiveSRVImpressionData = ResultFromKnownLastError(), ActiveSRVImpressionData >= 0) )
              {
                pstm = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
                ActiveSRVImpressionData = SHCreateStreamOnFileEx(TempFileName, 1u, 0x80u, 0, 0LL, &pstm);
                if ( ActiveSRVImpressionData >= 0 )
                {
                  LODWORD(v4) = v9;
                  if ( v9 == -1 )
                  {
                    v4 = -1LL;
                    do
                      ++v4;
                    while ( v3[v4] );
                    v9 = v4;
                  }
                  ActiveSRVImpressionData = IStream_Write(pstm, v3, 2 * v4);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
              }
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)ActiveSRVImpressionData;
}
