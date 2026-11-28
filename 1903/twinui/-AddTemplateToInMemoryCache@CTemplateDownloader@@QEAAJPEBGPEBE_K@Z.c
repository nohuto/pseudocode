/*
 * XREFs of ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z @ 0x1801B9FB0
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801BBFCC (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801B8B8C (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801B8E90 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x1801B92C4 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x1801BA27C (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 */

__int64 __fastcall CTemplateDownloader::AddTemplateToInMemoryCache(
        CTemplateDownloader *this,
        wchar_t *pszTemplateId,
        const char *rgbTemplate,
        unsigned __int64 cbTemplate)
{
  unsigned int v5; // edi
  int v7; // edi
  CCoSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> > > *p_sprgInMemoryCache; // rsi
  const CTemplateDownloader::CCompareTemplateCacheEntries *v9; // rdx
  bool v10; // bl
  CTemplateDownloader::CTemplateCacheEntry *ptr; // rbx
  wchar_t *pszStringData; // rdi
  wchar_t *v13; // rcx
  const CTemplateDownloader::CCompareTemplateCacheEntries *v14; // rdx
  Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> spCacheEntry; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v17; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 nIndex; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+38h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszContent; // [rsp+40h] [rbp-20h] BYREF
  wchar_t *v21; // [rsp+88h] [rbp+28h] BYREF

  v21 = pszTemplateId;
  memset(&spszContent, 0, sizeof(spszContent));
  v5 = cbTemplate;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContent);
  spszContent._cchStringData = -1LL;
  spszContent._cchStringDataCapacity = -1LL;
  v7 = TemplateDownloadHelpers::ConvertFromUtf8(v5, rgbTemplate, &spszContent._pszStringData);
  if ( v7 >= 0 )
  {
    spCacheEntry.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCacheEntry);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
           &spCacheEntry.ptr_,
           (const wchar_t **)&v21);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwTemplatesLock, &this->_srwTemplatesLock.SRWLock_);
      nIndex = 0LL;
      v17.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spCacheEntry.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
      p_sprgInMemoryCache = &this->_sprgInMemoryCache;
      v10 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                            p_sprgInMemoryCache,
                            v9,
                            (const Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *)&v17,
                            &nIndex) == -2147319765;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v17);
      if ( v10 )
      {
        ptr = spCacheEntry.ptr_;
        pszStringData = spszContent._pszStringData;
        memset(&spszContent, 0, sizeof(spszContent));
        v13 = spCacheEntry.ptr_->spszContent._pszStringData;
        if ( v13 )
          CoTaskMemFree(v13);
        ptr->spszContent._pszStringData = pszStringData;
        ptr->spszContent._cchStringDataCapacity = -1LL;
        ptr->spszContent._cchStringData = -1LL;
        v17.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spCacheEntry.ptr_;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
          p_sprgInMemoryCache,
          v14,
          (const Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *)&v17,
          &nIndex);
        v7 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
               (CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem> > > *)p_sprgInMemoryCache,
               (Microsoft::WRL::ComPtr<CHistoryItem> *)&v17,
               nIndex);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v17);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCacheEntry);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContent);
  return (unsigned int)v7;
}
