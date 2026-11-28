/*
 * XREFs of ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x1801BA38C
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801BBFCC (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801BB2C4 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801BB45C (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801BC5C0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801BC608 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::CopyLocallyUpdateableFile(CTemplateDownloader *this, const wchar_t *pszTemplateId)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  const wchar_t *v6; // rcx
  wchar_t *pszStringData; // rbx
  __int64 v8; // rax
  wchar_t *v9; // rcx
  __int64 v10; // rdx
  wchar_t *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  char *v14; // r9
  wchar_t v15; // dx
  wchar_t *v16; // rax
  wchar_t **parray; // r8
  HANDLE FirstFile; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDir; // [rsp+30h] [rbp-D0h] BYREF
  void *hFindFiles; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLocalTemplatePath; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFilePath; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTemplateIdFileName; // [rsp+88h] [rbp-78h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileWildcard; // [rsp+A0h] [rbp-60h] BYREF
  _WIN32_FIND_DATAW fd; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR szNewFilePath[264]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR szSearchPath[264]; // [rsp+520h] [rbp+420h] BYREF
  WCHAR szDeletePath[264]; // [rsp+730h] [rbp+630h] BYREF

  v4 = 0LL;
  if ( this->_sprgUpdateableLocalTemplates._celem )
  {
    while ( 1 )
    {
      v5 = -1LL;
      v6 = this->_sprgUpdateableLocalTemplates._parray[v4];
      do
        ++v5;
      while ( v6[v5] );
      if ( !StrCmpNIW(v6, pszTemplateId, v5) )
        break;
      if ( ++v4 >= this->_sprgUpdateableLocalTemplates._celem )
        return;
    }
    memset(&spszFilePath, 0, sizeof(spszFilePath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
    spszFilePath._cchStringData = -1LL;
    spszFilePath._cchStringDataCapacity = -1LL;
    if ( TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(pszTemplateId, &spszFilePath._pszStringData) >= 0 )
    {
      memset(&spszLocalTemplatePath, 0, sizeof(spszLocalTemplatePath));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLocalTemplatePath);
      spszLocalTemplatePath._cchStringData = -1LL;
      spszLocalTemplatePath._cchStringDataCapacity = -1LL;
      if ( TemplateDownloadHelpers::GetLocalDirectoryPath(&spszLocalTemplatePath._pszStringData) >= 0 )
      {
        pszStringData = spszLocalTemplatePath._pszStringData;
        if ( (PathIsDirectoryW(spszLocalTemplatePath._pszStringData) || CreateDirectoryW(pszStringData, 0LL))
          && PathCchCombine(szNewFilePath, 0x104uLL, pszStringData, this->_sprgUpdateableLocalTemplates._parray[v4]) >= 0 )
        {
          v8 = 260LL;
          v9 = szNewFilePath;
          do
          {
            if ( !*v9 )
              break;
            ++v9;
            --v8;
          }
          while ( v8 );
          v10 = v8 ? 260 - v8 : 0LL;
          if ( v8 )
          {
            v11 = &szNewFilePath[v10];
            v12 = 260 - v10;
            if ( v10 != 260 )
            {
              v13 = 2147483646LL;
              v14 = (char *)((char *)L".dll" - (char *)v11);
              do
              {
                if ( !v13 )
                  break;
                v15 = *(wchar_t *)((char *)v11 + (_QWORD)v14);
                if ( !v15 )
                  break;
                *v11 = v15;
                --v13;
                ++v11;
                --v12;
              }
              while ( v12 );
            }
            v16 = v11 - 1;
            if ( v12 )
              v16 = v11;
            *v16 = 0;
            if ( v12 && CopyFileW(spszFilePath._pszStringData, szNewFilePath, 0) )
            {
              memset(&spszDir, 0, sizeof(spszDir));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDir);
              spszDir._cchStringData = -1LL;
              spszDir._cchStringDataCapacity = -1LL;
              if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &spszDir._pszStringData) >= 0 )
              {
                parray = this->_sprgUpdateableLocalTemplates._parray;
                memset(&spszFileWildcard, 0, sizeof(spszFileWildcard));
                if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       &spszFileWildcard,
                       (wchar_t *)L"%s*.dll",
                       parray[v4]) >= 0
                  && PathCchCombine(szSearchPath, 0x104uLL, spszDir._pszStringData, spszFileWildcard._pszStringData) >= 0 )
                {
                  FirstFile = FindFirstFileExW(szSearchPath, FindExInfoBasic, &fd, FindExSearchNameMatch, 0LL, 0);
                  if ( ResultFromWin32Handle(FirstFile, &hFindFiles) >= 0 )
                  {
                    memset(&spszTemplateIdFileName, 0, sizeof(spszTemplateIdFileName));
                    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           &spszTemplateIdFileName,
                           (wchar_t *)L"%s.dll",
                           pszTemplateId) >= 0 )
                    {
                      do
                      {
                        if ( StrCmpICW(fd.cFileName, spszTemplateIdFileName._pszStringData) )
                        {
                          if ( PathCchCombine(szDeletePath, 0x104uLL, spszDir._pszStringData, fd.cFileName) >= 0 )
                          {
                            DeleteFileW(szDeletePath);
                            PathRemoveExtensionW(fd.cFileName);
                            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
                              &srwTemplatesLock,
                              &this->_srwTemplatesLock.SRWLock_);
                            TemplateDownloadHelpers::RemoveTemplateFromArray(
                              &this->_sprgAvailableTemplates,
                              fd.cFileName);
                            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
                          }
                        }
                      }
                      while ( FindNextFileW(hFindFiles, &fd) );
                    }
                    FindClose(hFindFiles);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTemplateIdFileName);
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileWildcard);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDir);
            }
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLocalTemplatePath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
  }
}
