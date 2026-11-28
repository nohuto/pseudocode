/*
 * XREFs of ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B1CF8
 * Callers:
 *     ?StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ @ 0x1801B14A0 (-StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18008D1A4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B2168 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B260C (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801BD3FC (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C90A4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPrefetchImages@CImpressionData@@QEAAXPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801C937C (-GetPrefetchImages@CImpressionData@@QEAAXPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801C9940 (-SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchImages(CImageDownloader **this)
{
  unsigned __int64 v2; // rdi
  int ActiveSRVImpressionData; // esi
  __int64 v4; // r8
  unsigned __int16 **v5; // r12
  __int64 v6; // r8
  unsigned __int16 *v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h]
  __int64 v10; // [rsp+30h] [rbp-30h]
  unsigned __int16 **v11; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  CImpressionData *v15; // [rsp+88h] [rbp+28h] BYREF

  v2 = 0LL;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((CConnectedSearchShellService *)this);
  if ( ActiveSRVImpressionData >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectedSearch_DownloadPrefetchImages_Start,
        v4);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                                (CConnectedSearchShellService *)this,
                                &v15);
    if ( ActiveSRVImpressionData >= 0 )
    {
      CImpressionData::SetPrefetchImagesPending(v15, 1);
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      v9 = -1LL;
      v10 = -1LL;
      ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v15, &v8);
      if ( ActiveSRVImpressionData >= 0 )
      {
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        CImpressionData::GetPrefetchImages(v15, (struct CSimpleCaseInsensitiveOrdinalStringArray *)&v11);
        v5 = v11;
        if ( v12 )
        {
          ActiveSRVImpressionData = CImageDownloader::PrefetchImages(
                                      this[91],
                                      (const unsigned __int16 *const *)v11,
                                      v12,
                                      v8);
          if ( ActiveSRVImpressionData < 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McTemplateU0(
                (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                (__int64)&ConnectedSearch_DownloadPrefetchImages_Stop,
                v6);
            CImpressionData::SetPrefetchImagesPending(v15, 0);
          }
          if ( v12 )
          {
            do
              CoTaskMemFree(v5[v2++]);
            while ( v2 < v12 );
          }
        }
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v11);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  return (unsigned int)ActiveSRVImpressionData;
}
