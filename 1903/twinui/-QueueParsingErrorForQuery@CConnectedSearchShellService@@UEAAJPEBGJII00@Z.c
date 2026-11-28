/*
 * XREFs of ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z @ 0x1801B1810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B37C8 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x1801B3A6C (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z @ 0x1801CAA00 (-QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::QueueParsingErrorForQuery(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        HRESULT hrError,
        unsigned int uLineNumber,
        unsigned int uLinePosition,
        wchar_t *pszRemovedItemId,
        wchar_t *pszNodeName)
{
  int MatchingActiveImpression; // ebx
  Microsoft::WRL::ComPtr<CImpressionData> spImpressionData; // [rsp+60h] [rbp+8h] BYREF

  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)((char *)this - 104),
                               (bool *)&spImpressionData);
  if ( MatchingActiveImpression >= 0 && !LOBYTE(spImpressionData.ptr_) )
  {
    spImpressionData.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImpressionData);
    MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                 (CConnectedSearchShellService *)((char *)this - 104),
                                 pszImpressionGuid,
                                 &spImpressionData.ptr_);
    if ( MatchingActiveImpression >= 0 )
      MatchingActiveImpression = CImpressionData::QueueParsingError(
                                   spImpressionData.ptr_,
                                   (CJsonSerializer *)this->_sprgPrefetchTemplates._parray,
                                   hrError,
                                   uLineNumber,
                                   uLinePosition,
                                   pszRemovedItemId,
                                   pszNodeName);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImpressionData);
  }
  return (unsigned int)MatchingActiveImpression;
}
