/*
 * XREFs of ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801AC180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801ABA10 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x1801B2E30 (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801C8AC4 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z @ 0x1801CA500 (-GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?GetFirstPageResponse@CImpressionData@@QEAAJPEAPEAUIStream@@@Z @ 0x1801CA55C (-GetFirstPageResponse@CImpressionData@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?GetQueryText@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801CA910 (-GetQueryText@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedResponseIfAvailable(
        CConnectedSearchShellService *this,
        const wchar_t *pszQuery,
        INamedPropertyStore *pnpsQueryParams,
        IStream **ppCachedResponse)
{
  int ActiveSRVImpressionData; // esi
  int FirstPageResponse; // eax
  INamedPropertyStore *ptr; // rbx
  CConnectedSearchShellService *v11; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActiveQuery; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<INamedPropertyStore> spnpsFirstPageQueryParams; // [rsp+88h] [rbp+48h] BYREF

  *ppCachedResponse = 0LL;
  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
  {
    spnpsFirstPageQueryParams.ptr_ = 0LL;
    FirstPageResponse = CImpressionData::GetFirstPageResponse(
                          spSRVImpression.ptr_,
                          (IStream **)&spnpsFirstPageQueryParams);
    ptr = spnpsFirstPageQueryParams.ptr_;
    ActiveSRVImpressionData = FirstPageResponse;
    if ( FirstPageResponse >= 0 )
    {
      if ( !spnpsFirstPageQueryParams.ptr_ )
        goto LABEL_14;
      memset(&spszActiveQuery, 0, sizeof(spszActiveQuery));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActiveQuery);
      spszActiveQuery._cchStringData = -1LL;
      spszActiveQuery._cchStringDataCapacity = -1LL;
      ActiveSRVImpressionData = CImpressionData::GetQueryText(spSRVImpression.ptr_, &spszActiveQuery._pszStringData);
      if ( ActiveSRVImpressionData >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &spszActiveQuery,
             pszQuery,
             0xFFFFFFFFFFFFFFFFuLL) == 2 )
      {
        spnpsFirstPageQueryParams.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spnpsFirstPageQueryParams);
        ActiveSRVImpressionData = CImpressionData::GetFirstPageQueryParams(
                                    spSRVImpression.ptr_,
                                    &spnpsFirstPageQueryParams.ptr_);
        if ( ActiveSRVImpressionData >= 0
          && CConnectedSearchShellService::_AreQueryParamsSameAsCache(
               v11,
               pnpsQueryParams,
               spnpsFirstPageQueryParams.ptr_,
               1) )
        {
          ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(
                                      *(CUploadQueueManager **)&this->_fPendingColdStart,
                                      1);
          if ( ActiveSRVImpressionData >= 0 )
            ActiveSRVImpressionData = ptr->QueryInterface(
                                        ptr,
                                        &GUID_0000000c_0000_0000_c000_000000000046,
                                        (void **)ppCachedResponse);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spnpsFirstPageQueryParams);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActiveQuery);
    }
    if ( ptr )
      ptr->Release(ptr);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
