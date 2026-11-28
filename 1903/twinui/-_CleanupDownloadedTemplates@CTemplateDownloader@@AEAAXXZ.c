/*
 * XREFs of ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801BCED8
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B9864 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplatesByTime@@AEBV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PEA_K@Z @ 0x1801B8C88 (--$BinarySearchEx@VCCompareTemplatesByTime@@@-$CTSimpleFixedArray@V-$ComPtr@VCTemplateFile@@@WRL.c)
 *     ??$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateFile@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x1801B904C (--$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x1801B92C4 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801BC5C0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801BC608 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::_CleanupDownloadedTemplates(CTemplateDownloader *this)
{
  Microsoft::WRL::ComPtr<CTemplateFile> *parrayT; // rbx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *celem; // rdi
  unsigned __int64 v4; // r14
  HANDLE FirstFile; // rax
  int v6; // ebx
  const CCompareTemplatesByTime *v7; // rdx
  bool v8; // sf
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  wchar_t *v11; // rcx
  __int64 v12; // rdx
  wchar_t *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // r9
  wchar_t v17; // dx
  wchar_t *v18; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v19; // rsi
  Microsoft::WRL::ComPtr<CTemplateFile> spTemplate; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+40h] [rbp-C8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDir; // [rsp+48h] [rbp-C0h] BYREF
  void *hFindFiles; // [rsp+60h] [rbp-A8h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwCleanupLock; // [rsp+68h] [rbp-A0h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile> > > srgTemplates; // [rsp+70h] [rbp-98h] BYREF
  _WIN32_FIND_DATAW fd; // [rsp+90h] [rbp-78h] BYREF
  WCHAR szPath[268]; // [rsp+2E0h] [rbp+1D8h] BYREF

  srgTemplates._parray = (Microsoft::WRL::ComPtr<CTemplateFile> *)((unsigned __int64)&this->_srwCleanupLock & -(__int64)(TryAcquireSRWLockExclusive(&this->_srwCleanupLock.SRWLock_) != 0));
  if ( srgTemplates._parray )
  {
    parrayT = 0LL;
    spszDir._cchStringData = 0LL;
    spszDir._cchStringDataCapacity = 0LL;
    celem = 0LL;
    hFindFiles = 0LL;
    memset(&srgTemplates._celem, 0, 24);
    *(_QWORD *)&fd.dwFileAttributes = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDir._cchStringData);
    spszDir._cchStringDataCapacity = -1LL;
    hFindFiles = (void *)-1LL;
    v4 = 1000LL;
    if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, (PWSTR *)&spszDir._cchStringData) >= 0
      && PathCchCombine(&szPath[4], 0x104uLL, (PCWSTR)spszDir._cchStringData, L"*.dll") >= 0 )
    {
      FirstFile = FindFirstFileExW(
                    &szPath[4],
                    FindExInfoBasic,
                    &fd.ftCreationTime.dwHighDateTime,
                    FindExSearchNameMatch,
                    0LL,
                    0);
      if ( ResultFromWin32Handle(FirstFile, (void **)&srwCleanupLock.sync_) >= 0 )
      {
        do
        {
          srwTemplatesLock.sync_ = 0LL;
          PathRemoveExtensionW(&fd.cFileName[4]);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&srwTemplatesLock);
          v6 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateFile,CTemplateFile,unsigned short (&)[260],_FILETIME &>(
                 (CTemplateFile **)&srwTemplatesLock,
                 (wchar_t (*)[260])&fd.cFileName[4],
                 (_FILETIME *)&fd.nFileSizeHigh);
          if ( v6 >= 0 )
          {
            spTemplate.ptr_ = (CTemplateFile *)srwTemplatesLock.sync_;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spTemplate);
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
              (CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile> > > *)&srgTemplates._celem,
              v7,
              &spTemplate,
              (unsigned __int64 *)&spszDir);
            v6 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
                   (CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem> > > *)&srgTemplates._celem,
                   (Microsoft::WRL::ComPtr<CHistoryItem> *)&spTemplate,
                   (unsigned __int64)spszDir._pszStringData);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTemplate);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&srwTemplatesLock);
        }
        while ( v6 >= 0 && FindNextFileW(srwCleanupLock.sync_, (LPWIN32_FIND_DATAW)&fd.ftCreationTime.dwHighDateTime) );
        FindClose(srwCleanupLock.sync_);
        celem = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)srgTemplates._celem;
        v8 = v6 < 0;
        parrayT = srgTemplates._parrayT;
        if ( !v8 )
        {
          v9 = 1000LL;
          if ( srgTemplates._parrayT > (Microsoft::WRL::ComPtr<CTemplateFile> *)0x3E8 )
          {
            do
            {
              if ( PathCchCombine(
                     &szPath[4],
                     0x104uLL,
                     (PCWSTR)spszDir._cchStringData,
                     (PCWSTR)celem[v9].ptr_[2].__vftable) >= 0 )
              {
                v10 = 260LL;
                v11 = &szPath[4];
                do
                {
                  if ( !*v11 )
                    break;
                  ++v11;
                  --v10;
                }
                while ( v10 );
                v12 = v10 ? 260 - v10 : 0LL;
                if ( v10 )
                {
                  v13 = &szPath[v12 + 4];
                  v14 = 260 - v12;
                  if ( v12 != 260 )
                  {
                    v15 = 2147483646LL;
                    v16 = (char *)((char *)L".dll" - (char *)v13);
                    do
                    {
                      if ( !v15 )
                        break;
                      v17 = *(_WORD *)&v16[(_QWORD)v13];
                      if ( !v17 )
                        break;
                      *v13 = v17;
                      --v15;
                      ++v13;
                      --v14;
                    }
                    while ( v14 );
                  }
                  v18 = v13 - 1;
                  if ( v14 )
                    v18 = v13;
                  *v18 = 0;
                  if ( v14 )
                    DeleteFileW(&szPath[4]);
                }
              }
              ++v9;
            }
            while ( v9 < (unsigned __int64)parrayT );
          }
        }
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srgTemplates);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&spszDir,
      &this->_srwTemplatesLock.SRWLock_);
    while ( v4 < (unsigned __int64)parrayT )
      TemplateDownloadHelpers::RemoveTemplateFromArray(
        &this->_sprgAvailableTemplates,
        (const wchar_t *)celem[v4++].ptr_[2].__vftable);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&spszDir);
    if ( celem )
    {
      if ( parrayT )
      {
        v19 = celem;
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19++);
          parrayT = (Microsoft::WRL::ComPtr<CTemplateFile> *)((char *)parrayT - 1);
        }
        while ( parrayT );
      }
      CoTaskMemFree(celem);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDir._cchStringData);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srgTemplates);
}
