/*
 * XREFs of ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x18019B534
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18019D178 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18019C478 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18019C600 (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18019D770 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18019D7B8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::CopyLocallyUpdateableFile(RTL_SRWLOCK *this, const WCHAR *a2)
{
  __int64 v3; // rbx
  __int64 v5; // r8
  const WCHAR *v6; // rcx
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // rdx
  __int64 v9; // rcx
  WCHAR *v10; // rax
  __int64 v11; // rax
  WCHAR *v12; // rdx
  __int64 v13; // rax
  char *v14; // r9
  WCHAR v15; // r8
  WCHAR *v16; // rax
  _QWORD *Ptr; // rax
  HANDLE FirstFile; // rax
  int v19; // eax
  HANDLE v20; // rbx
  const unsigned __int16 *v21; // r8
  HANDLE hFindFile; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  LPCWSTR lpExistingFileName; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  LPCWSTR pszStr2[3]; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR pszMore[3]; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPathOut[264]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR FileName[264]; // [rsp+510h] [rbp+410h] BYREF
  WCHAR v37[264]; // [rsp+720h] [rbp+620h] BYREF

  v3 = 0LL;
  if ( this[7].Ptr )
  {
    while ( 1 )
    {
      v5 = -1LL;
      v6 = (const WCHAR *)*((_QWORD *)this[6].Ptr + v3);
      do
        ++v5;
      while ( v6[v5] );
      if ( !StrCmpNIW(v6, a2, v5) )
        break;
      if ( (PVOID)++v3 >= this[7].Ptr )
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
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v24 = -1LL;
      v25 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetLocalDirectoryPath((TemplateDownloadHelpers *)&pszPath, v8) >= 0
        && (PathIsDirectoryW(pszPath) || CreateDirectoryW(pszPath, 0LL))
        && PathCchCombine(pszPathOut, 0x104uLL, pszPath, *((PCWSTR *)this[6].Ptr + v3)) >= 0 )
      {
        v9 = 260LL;
        v10 = pszPathOut;
        do
        {
          if ( !*v10 )
            break;
          ++v10;
          --v9;
        }
        while ( v9 );
        v11 = 260 - v9;
        if ( v9 )
        {
          v12 = &pszPathOut[v11];
          if ( v11 != 260 )
          {
            v13 = 2147483646LL;
            v14 = (char *)((char *)L".dll" - (char *)v12);
            do
            {
              if ( !v13 )
                break;
              v15 = *(WCHAR *)((char *)v12 + (_QWORD)v14);
              if ( !v15 )
                break;
              *v12 = v15;
              --v13;
              ++v12;
              --v9;
            }
            while ( v9 );
          }
          v16 = v12 - 1;
          if ( v9 )
            v16 = v12;
          *v16 = 0;
          if ( v9 && CopyFileW(lpExistingFileName, pszPathOut, 0) )
          {
            ppszPath = 0LL;
            v27 = 0LL;
            v28 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            v27 = -1LL;
            v28 = -1LL;
            if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath) >= 0 )
            {
              Ptr = this[6].Ptr;
              memset(pszMore, 0, sizeof(pszMore));
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          (unsigned __int16 **)pszMore,
                          (size_t *)L"%s*.dll",
                          Ptr[v3]) >= 0
                && PathCchCombine(FileName, 0x104uLL, ppszPath, pszMore[0]) >= 0 )
              {
                FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
                if ( (int)ResultFromWin32Handle(FirstFile, &hFindFile) >= 0 )
                {
                  memset(pszStr2, 0, sizeof(pszStr2));
                  v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          (unsigned __int16 **)pszStr2,
                          (size_t *)L"%s.dll",
                          a2);
                  v20 = hFindFile;
                  if ( v19 >= 0 )
                  {
                    do
                    {
                      if ( StrCmpICW(FindFileData.cFileName, pszStr2[0]) )
                      {
                        if ( PathCchCombine(v37, 0x104uLL, ppszPath, FindFileData.cFileName) >= 0 )
                        {
                          DeleteFileW(v37);
                          PathRemoveExtensionW(FindFileData.cFileName);
                          Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&hFindFile, this + 21);
                          TemplateDownloadHelpers::RemoveTemplateFromArray(
                            (TemplateDownloadHelpers *)&this[22],
                            (struct CSimpleCaseInsensitiveOrdinalStringArray *)FindFileData.cFileName,
                            v21);
                          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&hFindFile);
                        }
                      }
                    }
                    while ( FindNextFileW(v20, &FindFileData) );
                  }
                  FindClose(v20);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszStr2);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszMore);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
  }
}
