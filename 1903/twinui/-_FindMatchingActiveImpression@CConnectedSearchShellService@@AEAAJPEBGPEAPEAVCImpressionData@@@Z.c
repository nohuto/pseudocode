/*
 * XREFs of ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x1801B3A6C
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801AE490 (-LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x1801B0A30 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 *     ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z @ 0x1801B1810 (-QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z.c)
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801B2AD0 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18012F76C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801CA5B4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_FindMatchingActiveImpression(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        CImpressionData **ppImpressionData)
{
  CImpressionData *ptr; // rdi
  int ImpressionGuid; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCurrentImpressionGuid; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spQFImpression; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwImpressionDataLock; // [rsp+88h] [rbp+48h] BYREF

  *ppImpressionData = 0LL;
  spSRVImpression.ptr_ = 0LL;
  spQFImpression.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwImpressionDataLock, &this->_srwImpressionData.SRWLock_);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spSRVImpression,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spCurrentSRVImpression);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spQFImpression,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spCurrentQFImpression);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwImpressionDataLock);
  memset(&spszCurrentImpressionGuid, 0, sizeof(spszCurrentImpressionGuid));
  ptr = spSRVImpression.ptr_;
  if ( spSRVImpression.ptr_ )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentImpressionGuid);
    spszCurrentImpressionGuid._cchStringData = -1LL;
    spszCurrentImpressionGuid._cchStringDataCapacity = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(ptr, &spszCurrentImpressionGuid._pszStringData);
  }
  else
  {
    ImpressionGuid = -2147023728;
  }
  if ( ImpressionGuid >= 0
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         &spszCurrentImpressionGuid,
         pszImpressionGuid,
         0xFFFFFFFFFFFFFFFFuLL) == 2 )
  {
    spSRVImpression.ptr_ = 0LL;
LABEL_13:
    *ppImpressionData = ptr;
    goto LABEL_15;
  }
  ptr = spQFImpression.ptr_;
  if ( spQFImpression.ptr_ )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentImpressionGuid);
    spszCurrentImpressionGuid._cchStringData = -1LL;
    spszCurrentImpressionGuid._cchStringDataCapacity = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(ptr, &spszCurrentImpressionGuid._pszStringData);
  }
  else
  {
    ImpressionGuid = -2147023728;
  }
  if ( ImpressionGuid >= 0 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           &spszCurrentImpressionGuid,
           pszImpressionGuid,
           0xFFFFFFFFFFFFFFFFuLL) != 2 )
    {
      ImpressionGuid = -2147023728;
      goto LABEL_15;
    }
    spQFImpression.ptr_ = 0LL;
    goto LABEL_13;
  }
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentImpressionGuid);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spQFImpression);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  return (unsigned int)ImpressionGuid;
}
