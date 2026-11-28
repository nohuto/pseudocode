/*
 * XREFs of ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B32A8
 * Callers:
 *     ?StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ @ 0x1801B2A60 (-StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3718 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801BE94C (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801CA5B4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPrefetchImages@CImpressionData@@QEAAXPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801CA88C (-GetPrefetchImages@CImpressionData@@QEAAXPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801CAE50 (-SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchImages(CConnectedSearchShellService *this)
{
  unsigned __int64 v2; // rdi
  int ActiveSRVImpressionData; // esi
  const _GUID *v4; // r8
  wchar_t **parray; // r12
  const _GUID *v6; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszImpressionGuid; // [rsp+20h] [rbp-40h] BYREF
  CSimpleCaseInsensitiveOrdinalStringArray sprgPrefetchImages; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+88h] [rbp+28h] BYREF

  v2 = 0LL;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DownloadPrefetchImages_Start, v4);
    spSRVImpression.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &spSRVImpression.ptr_);
    if ( ActiveSRVImpressionData >= 0 )
    {
      CImpressionData::SetPrefetchImagesPending(spSRVImpression.ptr_, 1);
      memset(&spszImpressionGuid, 0, sizeof(spszImpressionGuid));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszImpressionGuid);
      spszImpressionGuid._cchStringData = -1LL;
      spszImpressionGuid._cchStringDataCapacity = -1LL;
      ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(
                                  spSRVImpression.ptr_,
                                  &spszImpressionGuid._pszStringData);
      if ( ActiveSRVImpressionData >= 0 )
      {
        memset(&sprgPrefetchImages, 0, sizeof(sprgPrefetchImages));
        CImpressionData::GetPrefetchImages(spSRVImpression.ptr_, &sprgPrefetchImages);
        parray = sprgPrefetchImages._parray;
        if ( sprgPrefetchImages._celem )
        {
          ActiveSRVImpressionData = CImageDownloader::PrefetchImages(
                                      this->_spImageDownloader.ptr_,
                                      (const wchar_t *const *)sprgPrefetchImages._parray,
                                      sprgPrefetchImages._celem,
                                      spszImpressionGuid._pszStringData);
          if ( ActiveSRVImpressionData < 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
              McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DownloadPrefetchImages_Stop, v6);
            CImpressionData::SetPrefetchImagesPending(spSRVImpression.ptr_, 0);
          }
          if ( sprgPrefetchImages._celem )
          {
            do
              CoTaskMemFree(parray[v2++]);
            while ( v2 < sprgPrefetchImages._celem );
          }
        }
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgPrefetchImages);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgPrefetchImages);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszImpressionGuid);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  }
  return (unsigned int)ActiveSRVImpressionData;
}
