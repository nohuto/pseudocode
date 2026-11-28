/*
 * XREFs of ?SetScope@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801B25D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     McTemplateU0qz @ 0x1801B4630 (McTemplateU0qz.c)
 *     ?SetScope@CImpressionData@@QEAAJPEBG@Z @ 0x1801CAEE0 (-SetScope@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetScope(CConnectedSearchShellService *this, const wchar_t *pszScope)
{
  _MCGEN_TRACE_CONTEXT *v4; // rcx
  signed int ActiveSRVImpressionData; // ebx
  const wchar_t *v6; // rdx
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+30h] [rbp+8h] BYREF

  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v6 = pszScope;
    if ( !pszScope )
      v6 = L"empty";
    ActiveSRVImpressionData = CImpressionData::SetScope(spSRVImpression.ptr_, v6);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    if ( !pszScope )
      pszScope = L"empty";
    McTemplateU0qz(v4, &ConnectedSearch_SetScope, ActiveSRVImpressionData, pszScope);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
