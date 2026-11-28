/*
 * XREFs of ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AEEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B31CC (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3420 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801B3D30 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?SetImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801CAB58 (-SetImagesPending@CImpressionData@@QEAAX_N@Z.c)
 *     ?SetPerfImagesComplete@CImpressionData@@QEAAX_K@Z @ 0x1801CAD60 (-SetPerfImagesComplete@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfImagesComplete(
        CConnectedSearchShellService *this,
        __int64 a2,
        const _GUID *a3)
{
  CConnectedSearchShellService *v4; // rdi
  int ActiveSRVImpressionData; // ebx
  unsigned int fWasPerfPingLoggedAlready; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+34h] [rbp+Ch]
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp+18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfImagesCompleteEventEnter, a3);
  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  v4 = (CConnectedSearchShellService *)((char *)this - 104);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v4, &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&fWasPerfPingLoggedAlready);
    v10 = __PAIR64__(v8, fWasPerfPingLoggedAlready);
    CImpressionData::SetPerfImagesComplete(
      spSRVImpression.ptr_,
      __PAIR64__(v8, fWasPerfPingLoggedAlready) / 0x2710 - 11644473600000LL);
    CImpressionData::SetImagesPending(spSRVImpression.ptr_, 0);
    ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v4, 0, (bool *)&fWasPerfPingLoggedAlready);
    if ( ActiveSRVImpressionData >= 0 && !(_BYTE)fWasPerfPingLoggedAlready )
    {
      CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v4);
      CConnectedSearchShellService::_DownloadPrefetchTemplates(v4);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfImagesCompleteEventExit,
      (const _GUID *)(unsigned int)ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
