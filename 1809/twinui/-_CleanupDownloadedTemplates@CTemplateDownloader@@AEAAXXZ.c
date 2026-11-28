/*
 * XREFs of ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18019E0BC
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18019AA54 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplatesByTime@@AEBV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PEA_K@Z @ 0x180199E78 (--$BinarySearchEx@VCCompareTemplatesByTime@@@-$CTSimpleFixedArray@V-$ComPtr@VCTemplateFile@@@WRL.c)
 *     ??$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateFile@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x18019A23C (--$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x18019A4B4 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18019D770 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18019D7B8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::_CleanupDownloadedTemplates(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  unsigned __int64 v3; // rbx
  __int64 *v4; // rdi
  unsigned __int64 v5; // rsi
  HANDLE FirstFile; // rax
  HANDLE v7; // rdi
  int v8; // ebx
  __int64 v9; // rdx
  bool v10; // sf
  unsigned __int64 v11; // r14
  __int64 v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // rax
  WCHAR *v15; // rdx
  __int64 v16; // rax
  char *v17; // r9
  WCHAR v18; // r8
  WCHAR *v19; // rax
  const unsigned __int16 *v20; // r8
  __int64 *v21; // rsi
  HANDLE hFindFile; // [rsp+30h] [rbp-D0h] BYREF
  const FILETIME *v23; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v24; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  RTL_SRWLOCK *v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v29; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v1 = this + 20;
  if ( !TryAcquireSRWLockExclusive(this + 20) )
    v1 = 0LL;
  v28 = v1;
  if ( v1 )
  {
    v3 = 0LL;
    v4 = 0LL;
    v30 = 0LL;
    ppszPath = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v29 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v26 = -1LL;
    v27 = -1LL;
    v5 = 1000LL;
    if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath) >= 0
      && PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.dll") >= 0 )
    {
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      if ( ResultFromWin32Handle(FirstFile, &hFindFile) >= 0 )
      {
        v7 = hFindFile;
        do
        {
          hFindFile = 0LL;
          PathRemoveExtensionW(FindFileData.cFileName);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hFindFile);
          v8 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateFile,CTemplateFile,unsigned short (&)[260],_FILETIME &>(
                 &hFindFile,
                 (const unsigned __int16 *)FindFileData.cFileName,
                 &FindFileData.ftLastWriteTime);
          if ( v8 >= 0 )
          {
            v23 = (const FILETIME *)hFindFile;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
              &v29,
              v9,
              &v23,
              (unsigned __int64 *)&v24);
            v8 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
                   &v29,
                   &v23,
                   (unsigned __int64)v24);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hFindFile);
        }
        while ( v8 >= 0 && FindNextFileW(v7, &FindFileData) );
        FindClose(v7);
        v4 = v29;
        v10 = v8 < 0;
        v3 = v30;
        if ( !v10 )
        {
          v11 = 1000LL;
          if ( v30 > 0x3E8 )
          {
            do
            {
              if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, *(PCWSTR *)(v4[v11] + 16)) >= 0 )
              {
                v12 = 260LL;
                v13 = pszPathOut;
                do
                {
                  if ( !*v13 )
                    break;
                  ++v13;
                  --v12;
                }
                while ( v12 );
                v14 = 260 - v12;
                if ( v12 )
                {
                  v15 = &pszPathOut[v14];
                  if ( v14 != 260 )
                  {
                    v16 = 2147483646LL;
                    v17 = (char *)((char *)L".dll" - (char *)v15);
                    do
                    {
                      if ( !v16 )
                        break;
                      v18 = *(_WORD *)&v17[(_QWORD)v15];
                      if ( !v18 )
                        break;
                      *v15 = v18;
                      --v16;
                      ++v15;
                      --v12;
                    }
                    while ( v12 );
                  }
                  v19 = v15 - 1;
                  if ( v12 )
                    v19 = v15;
                  *v19 = 0;
                  if ( v12 )
                    DeleteFileW(pszPathOut);
                }
              }
              ++v11;
            }
            while ( v11 < v3 );
          }
        }
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v24, this + 21);
    if ( v3 > 0x3E8 )
    {
      do
        TemplateDownloadHelpers::RemoveTemplateFromArray(
          (TemplateDownloadHelpers *)&this[22],
          *(const WCHAR **)(v4[v5++] + 16),
          v20);
      while ( v5 < v3 );
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
    if ( v4 )
    {
      if ( v3 )
      {
        v21 = v4;
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21++);
          --v3;
        }
        while ( v3 );
      }
      CoTaskMemFree(v4);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
}
