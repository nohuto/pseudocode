/*
 * XREFs of ?SetActiveUrl@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801B2160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?SetQueryUrl@CImpressionData@@QEAAJPEBG@Z @ 0x1801CAE90 (-SetQueryUrl@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveUrl(
        CConnectedSearchShellService *this,
        const wchar_t *pszUrl)
{
  int ActiveSRVImpressionData; // ebx
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+30h] [rbp+8h] BYREF

  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
    ActiveSRVImpressionData = CImpressionData::SetQueryUrl(spSRVImpression.ptr_, pszUrl);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
