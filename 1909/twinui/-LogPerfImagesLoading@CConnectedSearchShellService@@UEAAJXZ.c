/*
 * XREFs of ?LogPerfImagesLoading@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AD9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B260C (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?SetImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801C9648 (-SetImagesPending@CImpressionData@@QEAAX_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfImagesLoading(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  int ActiveSRVImpressionData; // ebx
  CImpressionData *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogPerfImagesLoading, a3);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &v6);
  if ( ActiveSRVImpressionData >= 0 )
    CImpressionData::SetImagesPending(v6, 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)ActiveSRVImpressionData;
}
