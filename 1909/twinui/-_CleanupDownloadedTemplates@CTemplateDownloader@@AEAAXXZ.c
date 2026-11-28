/*
 * XREFs of ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801BB988
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B8314 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplatesByTime@@AEBV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PEA_K@Z @ 0x1801B7738 (--$BinarySearchEx@VCCompareTemplatesByTime@@@-$CTSimpleFixedArray@V-$ComPtr@VCTemplateFile@@@WRL.c)
 *     ??$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateFile@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x1801B7AFC (--$MakeAndInitialize@VCTemplateFile@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x1801B7D74 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801BB070 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801BB0B8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

void __fastcall CTemplateDownloader::_CleanupDownloadedTemplates(RTL_SRWLOCK *this)
{
  unsigned __int64 v2; // rbx
  __int64 *v3; // rdi
  unsigned __int64 v4; // r14
  HANDLE FirstFile; // rax
  int v6; // ebx
  __int64 v7; // rdx
  bool v8; // sf
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  WCHAR *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // r9
  WCHAR v17; // dx
  WCHAR *v18; // rax
  const unsigned __int16 *v19; // r8
  __int64 *v20; // rsi
  const FILETIME *v21; // [rsp+38h] [rbp-D0h] BYREF
  const FILETIME *v22; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v23; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A8h]
  HANDLE hFindFile; // [rsp+68h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 *v29; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-88h]
  __int64 v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+98h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2E8h] [rbp+1E0h] BYREF

  v28 = (RTL_SRWLOCK *)((unsigned __int64)&this[20] & -(__int64)(TryAcquireSRWLockExclusive(this + 20) != 0));
  if ( v28 )
  {
    v2 = 0LL;
    ppszPath = 0LL;
    v30 = 0LL;
    v25 = 0LL;
    v3 = 0LL;
    v26 = 0LL;
    v29 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v25 = -1LL;
    v26 = -1LL;
    v4 = 1000LL;
    if ( SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath) >= 0
      && PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.dll") >= 0 )
    {
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      if ( ResultFromWin32Handle(FirstFile, &hFindFile) >= 0 )
      {
        do
        {
          v22 = 0LL;
          PathRemoveExtensionW(FindFileData.cFileName);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          v6 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateFile,CTemplateFile,unsigned short (&)[260],_FILETIME &>(
                 &v22,
                 (__int64)FindFileData.cFileName,
                 &FindFileData.ftLastWriteTime);
          if ( v6 >= 0 )
          {
            v21 = v22;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
              &v29,
              v7,
              &v21,
              (unsigned __int64 *)&v23);
            v6 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
                   &v29,
                   &v21,
                   (unsigned __int64)v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        }
        while ( v6 >= 0 && FindNextFileW(hFindFile, &FindFileData) );
        FindClose(hFindFile);
        v3 = v29;
        v8 = v6 < 0;
        v2 = v30;
        if ( !v8 )
        {
          v9 = 1000LL;
          if ( v30 > 0x3E8 )
          {
            do
            {
              if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, *(PCWSTR *)(v3[v9] + 16)) >= 0 )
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
                    DeleteFileW(pszPathOut);
                }
              }
              ++v9;
            }
            while ( v9 < v2 );
          }
        }
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v23, this + 21);
    while ( v4 < v2 )
      TemplateDownloadHelpers::RemoveTemplateFromArray(
        (TemplateDownloadHelpers *)&this[22],
        *(const WCHAR **)(v3[v4++] + 16),
        v19);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
    if ( v3 )
    {
      if ( v2 )
      {
        v20 = v3;
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20++);
          --v2;
        }
        while ( v2 );
      }
      CoTaskMemFree(v3);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
}
