/*
 * XREFs of ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801BACD0
 * Callers:
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x1801ABDF0 (-DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x1801B8B8C (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801B8E90 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801B8F30 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801B9E68 (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B9EFC (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x1801BA24C (-Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801BB2C4 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x1801BD3E4 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadTemplate(
        CTemplateDownloader *this,
        wchar_t *pszTemplateId,
        const _GUID *dwTimeout,
        wchar_t *pszImpressionGuid)
{
  wchar_t *v4; // r14
  DWORD v5; // r13d
  __int64 v8; // rbx
  CTemplateDownloader::CTemplateCacheEntry *ptr; // rbx
  int FilePathForDownloadedTemplate; // edi
  const CTemplateDownloader::CCompareTemplateCacheEntries *v11; // rdx
  bool v12; // bl
  wchar_t *v13; // r14
  char v14; // r15
  __int64 v15; // rbx
  BUCKET **v16; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v18; // rcx
  Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> spCacheEntry; // [rsp+38h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v21; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v23; // [rsp+50h] [rbp-41h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFilePath; // [rsp+60h] [rbp-31h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwTemplatesLock; // [rsp+78h] [rbp-19h]
  unsigned __int64 nIndex; // [rsp+80h] [rbp-11h] BYREF
  unsigned __int64 tcompare; // [rsp+88h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared result; // [rsp+90h] [rbp-1h] BYREF
  IConnectedSearchLogger *v30; // [rsp+98h] [rbp+7h] BYREF
  CConnectedSearchTransport *v31; // [rsp+A0h] [rbp+Fh] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive v32; // [rsp+A8h] [rbp+17h] BYREF
  unsigned __int64 v33; // [rsp+B0h] [rbp+1Fh]
  _FILETIME v34; // [rsp+F8h] [rbp+67h] BYREF
  wchar_t *v35; // [rsp+100h] [rbp+6Fh] BYREF
  wchar_t *pszStringData; // [rsp+110h] [rbp+7Fh] BYREF

  pszStringData = pszImpressionGuid;
  v35 = pszTemplateId;
  v4 = pszImpressionGuid;
  v5 = (unsigned int)dwTimeout;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_BlockingTemplateDownloadEnter, dwTimeout);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  spCacheEntry.ptr_ = 0LL;
  v34 = SystemTimeAsFileTime;
  v33 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&nIndex,
    &this->_srwTemplatesLock.SRWLock_);
  v8 = 0LL;
  if ( this->_sprgDownloadTasks._celem )
  {
    while ( !CTemplateDownloadTask::Contains(this->_sprgDownloadTasks._parray[v8].ptr_, pszTemplateId) )
    {
      if ( ++v8 >= this->_sprgDownloadTasks._celem )
        goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
      (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spCacheEntry,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_sprgDownloadTasks._parray[v8]);
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&nIndex);
  ptr = spCacheEntry.ptr_;
  if ( spCacheEntry.ptr_ )
    goto LABEL_42;
  v21.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                    (CTemplateDownloader::CTemplateCacheEntry **)&v21,
                                    (const wchar_t **)&v35);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&result, &this->_srwTemplatesLock.SRWLock_);
    tcompare = 0LL;
    v23.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v21.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
    v12 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                          &this->_sprgInMemoryCache,
                          v11,
                          (const Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry> *)&v23,
                          &tcompare) != -2147319765;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v23);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&result);
    if ( !v12 )
    {
      spszFilePath._cchStringData = 0LL;
      spszFilePath._cchStringDataCapacity = 0LL;
      srwTemplatesLock.sync_ = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFilePath._cchStringData);
      spszFilePath._cchStringDataCapacity = -1LL;
      srwTemplatesLock.sync_ = (_RTL_SRWLOCK *)-1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                        pszTemplateId,
                                        (wchar_t **)&spszFilePath._cchStringData);
      if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW((LPCWSTR)spszFilePath._cchStringData) )
      {
        v30 = this->_spLogger.ptr_;
        LOBYTE(v34.dwLowDateTime) = 1;
        v22 = _InterlockedIncrement((volatile signed __int32 *)&this->_nLastTaskCookie);
        v31 = this->_spTransport.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCacheEntry);
        FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool,unsigned short const * &,IConnectedSearchLogger *>(
                                          (CTemplateDownloadTask **)&spCacheEntry,
                                          &v31,
                                          &v22,
                                          (bool *)&v34,
                                          (const wchar_t **)&pszStringData,
                                          &v30);
        if ( FilePathForDownloadedTemplate >= 0 )
        {
          v13 = v35;
          v14 = 0;
          FilePathForDownloadedTemplate = CTemplateDownloadTask::AddTemplate(
                                            (CTemplateDownloadTask *)spCacheEntry.ptr_,
                                            v35);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v32, &this->_srwTemplatesLock.SRWLock_);
            v15 = 0LL;
            if ( this->_sprgDownloadTasks._celem )
            {
              while ( !CTemplateDownloadTask::Contains(this->_sprgDownloadTasks._parray[v15].ptr_, v13) )
              {
                if ( ++v15 >= this->_sprgDownloadTasks._celem )
                  goto LABEL_18;
              }
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
                (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spCacheEntry,
                (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_sprgDownloadTasks._parray[v15]);
              v14 = 1;
            }
            else
            {
LABEL_18:
              FilePathForDownloadedTemplate = TemplateDownloadHelpers::AddTemplateToArray(
                                                &this->_sprgInTransitTemplates,
                                                v13);
              if ( FilePathForDownloadedTemplate >= 0 )
              {
                FilePathForDownloadedTemplate = 0;
                celem = this->_sprgDownloadTasks._celem;
                if ( celem != this->_sprgDownloadTasks._celemCapacity
                  || (FilePathForDownloadedTemplate = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                        (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_sprgDownloadTasks,
                                                        celem + 1,
                                                        v16),
                      FilePathForDownloadedTemplate >= 0) )
                {
                  v18 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_sprgDownloadTasks._parray[this->_sprgDownloadTasks._celem++];
                  if ( v18 )
                  {
                    v18->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spCacheEntry.ptr_;
                    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v18);
                  }
                }
              }
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&v32);
            if ( FilePathForDownloadedTemplate >= 0 && !v14 )
              FilePathForDownloadedTemplate = CTemplateDownloader::_QueueDownload(
                                                this,
                                                (CTemplateDownloadTask *)spCacheEntry.ptr_);
          }
        }
        v4 = pszStringData;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFilePath._cchStringData);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    ptr = spCacheEntry.ptr_;
    if ( spCacheEntry.ptr_ )
    {
LABEL_42:
      if ( WaitForSingleObject(ptr[1].__vftable, v5) )
        FilePathForDownloadedTemplate = -2147483638;
      else
        FilePathForDownloadedTemplate = HIDWORD(ptr->spszContent._cchStringData);
    }
  }
  if ( v4 && this->_spLogger.ptr_ )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&spszFilePath);
    pszStringData = spszFilePath._pszStringData;
    this->_spLogger.ptr_->LogPerfTemplateRequestComplete(
      this->_spLogger.ptr_,
      v4,
      v33,
      (unsigned __int64)spszFilePath._pszStringData / 0x2710 - 11644473600000LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_BlockingTemplateDownloadExit,
      (const _GUID *)(unsigned int)FilePathForDownloadedTemplate);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCacheEntry);
  return (unsigned int)FilePathForDownloadedTemplate;
}
