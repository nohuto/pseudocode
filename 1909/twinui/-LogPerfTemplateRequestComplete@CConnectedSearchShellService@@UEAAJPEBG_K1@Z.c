/*
 * XREFs of ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x1801AE3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18013050C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B260C (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C90A4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z @ 0x1801C9A20 (-UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfTemplateRequestComplete(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int ActiveSRVImpressionData; // ebx
  unsigned __int16 *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  CImpressionData *v13; // [rsp+60h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogPerfTemplateRequestEnter, a3);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &v13);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v13, &v10);
    if ( ActiveSRVImpressionData >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)&v10,
           a2,
           -1) == 2 )
    {
      CImpressionData::UpdateTemplatePerfDataOnRequestComplete(v13, a3, a4);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfTemplateRequestExit,
      (unsigned int)ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)ActiveSRVImpressionData;
}
