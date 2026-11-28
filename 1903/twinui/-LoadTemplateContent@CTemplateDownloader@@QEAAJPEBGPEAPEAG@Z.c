/*
 * XREFs of ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801BB74C
 * Callers:
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x1801AD4D0 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801B8B8C (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1801B8D84 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801B8E90 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801BB12C (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801BB2C4 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BBB38 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801BBDC8 (-LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1801BC3BC (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 */

__int64 __fastcall CTemplateDownloader::LoadTemplateContent(
        CTemplateDownloader *this,
        _RTL_SRWLOCK *pszTemplateId,
        wchar_t **ppszXamlContent)
{
  char v4; // r12
  signed int FilePathForDownloadedLocalTemplate; // edi
  const CTemplateDownloader::CCompareTemplateCacheEntries *v8; // rdx
  bool v9; // bl
  unsigned __int64 v10; // rdx
  CTemplateDownloader::CTemplateCacheEntry *ptr; // r8
  wchar_t *pszStringData; // rax
  const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *v13; // rdx
  bool v14; // bl
  __int64 v15; // rdx
  __int64 v16; // rcx
  wchar_t *v17; // rax
  __int64 v18; // rax
  wchar_t *v19; // rcx
  __int64 v20; // rbx
  char *v21; // r8
  wchar_t v22; // ax
  wchar_t *v23; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFilePath; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 nIndex; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> spCacheEntry; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v29; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszValidatedTemplateId; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t szFilePath[264]; // [rsp+70h] [rbp-90h] BYREF

  nIndex = (unsigned __int64)pszTemplateId;
  *ppszXamlContent = 0LL;
  spCacheEntry.ptr_ = 0LL;
  v4 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCacheEntry);
  FilePathForDownloadedLocalTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                         &spCacheEntry.ptr_,
                                         (const wchar_t **)&nIndex);
  if ( FilePathForDownloadedLocalTemplate >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwTemplatesLock, &this->_srwTemplatesLock.SRWLock_);
    v29.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spCacheEntry.ptr_;
    nIndex = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v29);
    v9 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                         &this->_sprgInMemoryCache,
                         v8,
                         (const Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *)&v29,
                         &nIndex) != -2147319765;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v29);
    if ( v9 )
    {
      v4 = 1;
      v10 = nIndex;
      ptr = this->_sprgInMemoryCache._parray[nIndex].ptr_;
      pszStringData = ptr->spszContent._pszStringData;
      ptr->spszContent._pszStringData = 0LL;
      ptr->spszContent._cchStringDataCapacity = 0LL;
      ptr->spszContent._cchStringData = 0LL;
      *ppszXamlContent = pszStringData;
      CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt(
        (CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue> > > *)&this->_sprgInMemoryCache,
        v10);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
    if ( !v4 )
    {
      memset(&spszValidatedTemplateId, 0, sizeof(spszValidatedTemplateId));
      FilePathForDownloadedLocalTemplate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                             &spszValidatedTemplateId,
                                             (wchar_t *)L"!%s",
                                             pszTemplateId);
      if ( FilePathForDownloadedLocalTemplate >= 0 )
      {
        srwTemplatesLock.sync_ = pszTemplateId;
        memset(&spszFilePath, 0, sizeof(spszFilePath));
        v14 = (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                              &this->_sprgUpdateableLocalTemplates,
                              v13,
                              (LPCWCH *)&srwTemplatesLock,
                              &nIndex) == -2147319765;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
        spszFilePath._cchStringData = -1LL;
        spszFilePath._cchStringDataCapacity = -1LL;
        FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                               spszValidatedTemplateId._pszStringData,
                                               &spszFilePath._pszStringData);
        if ( FilePathForDownloadedLocalTemplate >= 0
          && (v14
           || TemplateDownloadHelpers::LoadXamlFromDll(
                spszFilePath._pszStringData,
                this->_fSignatureValidation,
                this->_fFullCertValidation,
                ppszXamlContent) < 0) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
          spszFilePath._cchStringData = -1LL;
          spszFilePath._cchStringDataCapacity = -1LL;
          FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                                                 (const wchar_t *)pszTemplateId,
                                                 &spszFilePath._pszStringData);
          if ( FilePathForDownloadedLocalTemplate >= 0
            && (v14
             || TemplateDownloadHelpers::LoadXamlFromDll(
                  spszFilePath._pszStringData,
                  this->_fSignatureValidation,
                  this->_fFullCertValidation,
                  ppszXamlContent) < 0) )
          {
            FilePathForDownloadedLocalTemplate = PathCchCombine(
                                                   szFilePath,
                                                   0x104uLL,
                                                   this->_spszSystemPath._pszStringData,
                                                   (PCWSTR)pszTemplateId);
            if ( FilePathForDownloadedLocalTemplate >= 0 )
            {
              v16 = 260LL;
              v17 = szFilePath;
              do
              {
                if ( !*v17 )
                  break;
                ++v17;
                --v16;
              }
              while ( v16 );
              FilePathForDownloadedLocalTemplate = v16 == 0 ? 0x80070057 : 0;
              if ( v16 )
                v18 = 260 - v16;
              else
                v18 = 0LL;
              if ( v16 )
              {
                v19 = &szFilePath[v18];
                v20 = 260 - v18;
                if ( 260 != v18 )
                {
                  v15 = 2147483646LL;
                  v21 = (char *)((char *)L".xaml" - (char *)v19);
                  do
                  {
                    if ( !v15 )
                      break;
                    v22 = *(wchar_t *)((char *)v19 + (_QWORD)v21);
                    if ( !v22 )
                      break;
                    *v19 = v22;
                    --v15;
                    ++v19;
                    --v20;
                  }
                  while ( v20 );
                }
                v23 = v19 - 1;
                if ( v20 )
                  v23 = v19;
                FilePathForDownloadedLocalTemplate = v20 == 0 ? 0x8007007A : 0;
                *v23 = 0;
              }
              if ( FilePathForDownloadedLocalTemplate >= 0 )
              {
                srwTemplatesLock.sync_ = pszTemplateId;
                if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                                     &this->_sprgSystemTemplates,
                                     (const CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper *)v15,
                                     (LPCWCH *)&srwTemplatesLock,
                                     &nIndex) == -2147319765
                  || TemplateDownloadHelpers::LoadXamlFromXamlFile(szFilePath, ppszXamlContent) < 0 )
                {
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
                  spszFilePath._cchStringData = -1LL;
                  spszFilePath._cchStringDataCapacity = -1LL;
                  FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                         spszValidatedTemplateId._pszStringData,
                                                         &spszFilePath._pszStringData);
                  if ( FilePathForDownloadedLocalTemplate >= 0
                    && TemplateDownloadHelpers::LoadXamlFromDll(
                         spszFilePath._pszStringData,
                         this->_fSignatureValidation,
                         this->_fFullCertValidation,
                         ppszXamlContent) < 0 )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
                    spszFilePath._cchStringData = -1LL;
                    spszFilePath._cchStringDataCapacity = -1LL;
                    FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                                           (const wchar_t *)pszTemplateId,
                                                           &spszFilePath._pszStringData);
                    if ( FilePathForDownloadedLocalTemplate >= 0 )
                      FilePathForDownloadedLocalTemplate = TemplateDownloadHelpers::LoadXamlFromDll(
                                                             spszFilePath._pszStringData,
                                                             this->_fSignatureValidation,
                                                             this->_fFullCertValidation,
                                                             ppszXamlContent);
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszValidatedTemplateId);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCacheEntry);
  return (unsigned int)FilePathForDownloadedLocalTemplate;
}
