/*
 * XREFs of ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x1801B8E3C
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801BAA7C (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801B9D74 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801B9F0C (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801BB070 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801BB0B8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::CopyLocallyUpdateableFile(RTL_SRWLOCK *this, const WCHAR *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  const WCHAR *v6; // rcx
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // rdx
  const WCHAR *v9; // rbx
  __int64 v10; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  WCHAR *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // r9
  WCHAR v17; // dx
  WCHAR *v18; // rax
  _QWORD *Ptr; // r8
  HANDLE FirstFile; // rax
  const unsigned __int16 *v21; // r8
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h]
  __int64 v24; // [rsp+40h] [rbp-C0h]
  HANDLE hFindFile; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  LPCWSTR lpExistingFileName; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  RTL_SRWLOCK *v32; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR pszStr2[3]; // [rsp+88h] [rbp-78h] BYREF
  PCWSTR pszMore[4]; // [rsp+A0h] [rbp-60h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPathOut[264]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR FileName[264]; // [rsp+520h] [rbp+420h] BYREF
  WCHAR v38[264]; // [rsp+730h] [rbp+630h] BYREF

  v4 = 0LL;
  if ( this[7].Ptr )
  {
    while ( 1 )
    {
      v5 = -1LL;
      v6 = (const WCHAR *)*((_QWORD *)this[6].Ptr + v4);
      do
        ++v5;
      while ( v6[v5] );
      if ( !StrCmpNIW(v6, a2, v5) )
        break;
      if ( (PVOID)++v4 >= this[7].Ptr )
        return;
    }
    lpExistingFileName = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
    v30 = -1LL;
    v31 = -1LL;
    if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                a2,
                (const unsigned __int16 *)&lpExistingFileName,
                v7) >= 0 )
    {
      pszPath = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v27 = -1LL;
      v28 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetLocalDirectoryPath((TemplateDownloadHelpers *)&pszPath, v8) >= 0 )
      {
        v9 = pszPath;
        if ( (PathIsDirectoryW(pszPath) || CreateDirectoryW(v9, 0LL))
          && PathCchCombine(pszPathOut, 0x104uLL, v9, *((PCWSTR *)this[6].Ptr + v4)) >= 0 )
        {
          v10 = 260LL;
          v11 = pszPathOut;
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
            v13 = &pszPathOut[v12];
            v14 = 260 - v12;
            if ( v12 != 260 )
            {
              v15 = 2147483646LL;
              v16 = (char *)((char *)L".dll" - (char *)v13);
              do
              {
                if ( !v15 )
                  break;
                v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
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
            if ( v14 && CopyFileW(lpExistingFileName, pszPathOut, 0) )
            {
              ppszPath = 0LL;
              v23 = 0LL;
              v24 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              v23 = -1LL;
              v24 = -1LL;
              if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath) >= 0 )
              {
                Ptr = this[6].Ptr;
                memset(pszMore, 0, 24);
                if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            (__int64)pszMore,
                            (__int64)L"%s*.dll",
                            Ptr[v4]) >= 0
                  && PathCchCombine(FileName, 0x104uLL, ppszPath, pszMore[0]) >= 0 )
                {
                  FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
                  if ( (int)ResultFromWin32Handle(FirstFile, &hFindFile) >= 0 )
                  {
                    memset(pszStr2, 0, sizeof(pszStr2));
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                (__int64)pszStr2,
                                (__int64)L"%s.dll",
                                a2) >= 0 )
                    {
                      do
                      {
                        if ( StrCmpICW(FindFileData.cFileName, pszStr2[0]) )
                        {
                          if ( PathCchCombine(v38, 0x104uLL, ppszPath, FindFileData.cFileName) >= 0 )
                          {
                            DeleteFileW(v38);
                            PathRemoveExtensionW(FindFileData.cFileName);
                            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v32, this + 21);
                            TemplateDownloadHelpers::RemoveTemplateFromArray(
                              (TemplateDownloadHelpers *)&this[22],
                              (struct CSimpleCaseInsensitiveOrdinalStringArray *)FindFileData.cFileName,
                              v21);
                            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v32);
                          }
                        }
                      }
                      while ( FindNextFileW(hFindFile, &FindFileData) );
                    }
                    FindClose(hFindFile);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszStr2);
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            }
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
  }
}
