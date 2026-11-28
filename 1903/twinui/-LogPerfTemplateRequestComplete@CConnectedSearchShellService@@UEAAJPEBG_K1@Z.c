/*
 * XREFs of ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x1801AF9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18012F76C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801CA5B4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z @ 0x1801CAF30 (-UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfTemplateRequestComplete(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        const _GUID *ullStart,
        unsigned __int64 ullStop)
{
  int ActiveSRVImpressionData; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCurrentImpressionGuid; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+60h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfTemplateRequestEnter, ullStart);
  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
  {
    memset(&spszCurrentImpressionGuid, 0, sizeof(spszCurrentImpressionGuid));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentImpressionGuid);
    spszCurrentImpressionGuid._cchStringData = -1LL;
    spszCurrentImpressionGuid._cchStringDataCapacity = -1LL;
    ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(
                                spSRVImpression.ptr_,
                                &spszCurrentImpressionGuid._pszStringData);
    if ( ActiveSRVImpressionData >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           &spszCurrentImpressionGuid,
           pszImpressionGuid,
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
    {
      CImpressionData::UpdateTemplatePerfDataOnRequestComplete(
        spSRVImpression.ptr_,
        (unsigned __int64)ullStart,
        ullStop);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentImpressionGuid);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfTemplateRequestExit,
      (const _GUID *)(unsigned int)ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
