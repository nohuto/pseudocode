/*
 * XREFs of ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x18019BE94
 * Callers:
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x18018D0F0 (-DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620BC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplateCacheEntries@CTemplateDownloader@@AEBV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PEA_K@Z @ 0x180199D7C (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x18019A080 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x18019A120 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x18019B00C (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18019B0A4 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x18019B3F4 (-Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18019C478 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x18019E5E0 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 */

__int64 __fastcall CTemplateDownloader::DownloadTemplate(
        CTemplateDownloader *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *pszMore,
        __int64 dwMilliseconds,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // r14
  DWORD v5; // r13d
  __int64 v8; // rbx
  CTemplateDownloadTask *v9; // rbx
  int FilePathForDownloadedTemplate; // edi
  __int64 v11; // rdx
  bool v12; // bl
  unsigned __int16 **v13; // r8
  struct CSimpleCaseInsensitiveOrdinalStringArray *v14; // r14
  char v15; // r15
  const unsigned __int16 *v16; // r8
  __int64 v17; // rbx
  void *v18; // r8
  __int64 v19; // rdx
  __int64 *v20; // rcx
  CTemplateDownloadTask *v22; // [rsp+38h] [rbp-59h] BYREF
  __int64 v23; // [rsp+40h] [rbp-51h] BYREF
  signed __int32 v24; // [rsp+48h] [rbp-49h] BYREF
  __int64 v25; // [rsp+50h] [rbp-41h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-39h] BYREF
  _FILETIME v27; // [rsp+60h] [rbp-31h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp-29h] BYREF
  __int64 v29; // [rsp+70h] [rbp-21h]
  __int64 v30; // [rsp+78h] [rbp-19h]
  RTL_SRWLOCK *v31; // [rsp+80h] [rbp-11h] BYREF
  unsigned __int64 v32; // [rsp+88h] [rbp-9h] BYREF
  RTL_SRWLOCK *v33; // [rsp+90h] [rbp-1h] BYREF
  struct IConnectedSearchLogger *v34; // [rsp+98h] [rbp+7h] BYREF
  struct CConnectedSearchTransport *v35; // [rsp+A0h] [rbp+Fh] BYREF
  RTL_SRWLOCK *v36; // [rsp+A8h] [rbp+17h] BYREF
  unsigned __int64 v37; // [rsp+B0h] [rbp+1Fh]
  _FILETIME v38; // [rsp+F8h] [rbp+67h] BYREF
  struct CSimpleCaseInsensitiveOrdinalStringArray *v39; // [rsp+100h] [rbp+6Fh] BYREF
  const unsigned __int16 *v40; // [rsp+110h] [rbp+7Fh] BYREF

  v40 = a4;
  v39 = pszMore;
  v4 = a4;
  v5 = dwMilliseconds;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_BlockingTemplateDownloadEnter,
      dwMilliseconds);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v22 = 0LL;
  v38 = SystemTimeAsFileTime;
  v37 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v31, (RTL_SRWLOCK *)this + 21);
  v8 = 0LL;
  if ( *((_QWORD *)this + 39) )
  {
    while ( !CTemplateDownloadTask::Contains(
               *(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v8),
               (const WCHAR *)pszMore) )
    {
      if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 39) )
        goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v22, (__int64 *)(*((_QWORD *)this + 38) + 8 * v8));
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v31);
  v9 = v22;
  if ( v22 )
    goto LABEL_42;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader::CTemplateCacheEntry,CTemplateDownloader::CTemplateCacheEntry,unsigned short const * &>(
                                    &v23,
                                    (const unsigned __int16 **)&v39);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v33, (RTL_SRWLOCK *)this + 21);
    v32 = 0LL;
    v25 = v23;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
    v12 = (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
                          (_QWORD *)this + 42,
                          v11,
                          (__int64)&v25,
                          &v32) != -2147319765;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v33);
    if ( !v12 )
    {
      pszPath = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v29 = -1LL;
      v30 = -1LL;
      FilePathForDownloadedTemplate = TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                                        (PCWSTR)pszMore,
                                        (const unsigned __int16 *)&pszPath,
                                        v13);
      if ( FilePathForDownloadedTemplate >= 0 && !PathFileExistsW(pszPath) )
      {
        v34 = (struct IConnectedSearchLogger *)*((_QWORD *)this + 5);
        LOBYTE(v38.dwLowDateTime) = 1;
        v24 = _InterlockedIncrement((volatile signed __int32 *)this + 6);
        v35 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        FilePathForDownloadedTemplate = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool,unsigned short const * &,IConnectedSearchLogger *>(
                                          &v22,
                                          &v35,
                                          (unsigned int *)&v24,
                                          (char *)&v38,
                                          &v40,
                                          &v34);
        if ( FilePathForDownloadedTemplate >= 0 )
        {
          v14 = v39;
          v15 = 0;
          FilePathForDownloadedTemplate = CTemplateDownloadTask::AddTemplate(v22, (WCHAR *)v39);
          if ( FilePathForDownloadedTemplate >= 0 )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v36, (RTL_SRWLOCK *)this + 21);
            v17 = 0LL;
            if ( *((_QWORD *)this + 39) )
            {
              while ( !CTemplateDownloadTask::Contains(
                         *(CTemplateDownloadTask **)(*((_QWORD *)this + 38) + 8 * v17),
                         (const WCHAR *)v14) )
              {
                if ( (unsigned __int64)++v17 >= *((_QWORD *)this + 39) )
                  goto LABEL_18;
              }
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
                (__int64 *)&v22,
                (__int64 *)(*((_QWORD *)this + 38) + 8 * v17));
              v15 = 1;
            }
            else
            {
LABEL_18:
              FilePathForDownloadedTemplate = TemplateDownloadHelpers::AddTemplateToArray(
                                                (CTemplateDownloader *)((char *)this + 272),
                                                v14,
                                                v16);
              if ( FilePathForDownloadedTemplate >= 0 )
              {
                FilePathForDownloadedTemplate = 0;
                v19 = *((_QWORD *)this + 39);
                if ( v19 != *((_QWORD *)this + 41)
                  || (FilePathForDownloadedTemplate = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                        (__int64)this + 304,
                                                        v19 + 1,
                                                        v18),
                      FilePathForDownloadedTemplate >= 0) )
                {
                  v20 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
                  if ( v20 )
                  {
                    *v20 = (__int64)v22;
                    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v20);
                  }
                }
              }
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v36);
            if ( FilePathForDownloadedTemplate >= 0 && !v15 )
              FilePathForDownloadedTemplate = CTemplateDownloader::_QueueDownload(this, v22);
          }
        }
        v4 = v40;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  if ( FilePathForDownloadedTemplate >= 0 )
  {
    v9 = v22;
    if ( v22 )
    {
LABEL_42:
      if ( WaitForSingleObject(*((HANDLE *)v9 + 8), v5) )
        FilePathForDownloadedTemplate = -2147483638;
      else
        FilePathForDownloadedTemplate = *((_DWORD *)v9 + 13);
    }
  }
  if ( v4 && *((_QWORD *)this + 5) )
  {
    GetSystemTimeAsFileTime(&v27);
    v40 = (const unsigned __int16 *)v27;
    (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 5)
                                                                                                 + 176LL))(
      *((_QWORD *)this + 5),
      v4,
      v37,
      *(unsigned __int64 *)&v27 / 0x2710 - 11644473600000LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_BlockingTemplateDownloadExit,
      (unsigned int)FilePathForDownloadedTemplate);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)FilePathForDownloadedTemplate;
}
