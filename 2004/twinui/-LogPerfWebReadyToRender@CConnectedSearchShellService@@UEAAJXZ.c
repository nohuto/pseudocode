/*
 * XREFs of ?LogPerfWebReadyToRender@CConnectedSearchShellService@@UEAAJXZ @ 0x18018DC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180192090 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?SetPerfWebReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x1801AA5CC (-SetPerfWebReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfWebReadyToRender(CConnectedSearchShellService *this)
{
  int ActiveSRVImpressionData; // ebx
  CImpressionData *v4; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF
  _FILETIME v6; // [rsp+40h] [rbp+18h]

  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &v4);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = SystemTimeAsFileTime;
    CImpressionData::SetPerfWebReadyToRender(v4, *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  return (unsigned int)ActiveSRVImpressionData;
}
