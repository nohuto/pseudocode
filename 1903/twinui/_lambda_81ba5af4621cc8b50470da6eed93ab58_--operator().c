/*
 * XREFs of _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x1801AA0CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::Run @ 0x1801B1E80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1801C788C (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?SetLastQueryResponse@CImpressionData@@QEAAJPEBG@Z @ 0x1801CACD0 (-SetLastQueryResponse@CImpressionData@@QEAAJPEBG@Z.c)
 */

void __fastcall lambda_81ba5af4621cc8b50470da6eed93ab58_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHttpResponse; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+50h] [rbp+10h] BYREF

  memset(&spszHttpResponse, 0, sizeof(spszHttpResponse));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
  v2 = *(IStream **)(a1 + 8);
  spszHttpResponse._cchStringData = -1LL;
  spszHttpResponse._cchStringDataCapacity = -1LL;
  if ( LoggerHelpers::ResponseStreamToString(v2, &spszHttpResponse._pszStringData) >= 0 )
  {
    spSRVImpression.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
    if ( CConnectedSearchShellService::_GetActiveSRVImpressionData(
           *(CConnectedSearchShellService **)a1,
           &spSRVImpression.ptr_) >= 0 )
      CImpressionData::SetLastQueryResponse(spSRVImpression.ptr_, spszHttpResponse._pszStringData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
}
