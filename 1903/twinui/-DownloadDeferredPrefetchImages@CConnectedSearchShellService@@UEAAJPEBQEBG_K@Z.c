/*
 * XREFs of ?DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z @ 0x1801ABC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x1801CAAAC (-SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::DownloadDeferredPrefetchImages(
        CConnectedSearchShellService *this,
        const wchar_t *const *rgpszImages,
        unsigned __int64 cImages)
{
  int ActiveSRVImpressionData; // ebx
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+30h] [rbp+8h] BYREF

  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 152),
                              &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
    ActiveSRVImpressionData = CImpressionData::SetDeferredPrefetchImages(spSRVImpression.ptr_, rgpszImages, cImages);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
