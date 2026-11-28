/*
 * XREFs of ?CleanupHistoryItems@@YAJ_N@Z @ 0x180430628
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4___::Run @ 0x180431E60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x1801B7D74 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x1801CC080 (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 *     ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x1804301DC (--$BinarySearchEx@VCCompareHistoryItems@@@-$CTSimpleFixedArray@V-$ComPtr@VCHistoryItem@@@WRL@Mic.c)
 *     ??$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCHistoryItem@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x18043048C (--$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 */

__int64 __fastcall CleanupHistoryItems()
{
  int v0; // edi
  unsigned __int64 v1; // rbx
  __int64 *v2; // rsi
  HANDLE FirstFile; // r14
  __int64 v4; // rdx
  unsigned __int64 v5; // r14
  bool v6; // cf
  const unsigned __int16 *v7; // r15
  const struct _GUID *v8; // rcx
  __int64 *v9; // r14
  CHistoryItem *v11; // [rsp+38h] [rbp-D0h] BYREF
  CHistoryItem *v12; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  __int64 *v16; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-A0h]
  __int64 v18; // [rsp+70h] [rbp-98h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  unsigned __int64 v20; // [rsp+80h] [rbp-88h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2D8h] [rbp+1D0h] BYREF

  ppszPath = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v14 = -1LL;
  v15 = -1LL;
  v0 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &ppszPath);
  if ( v0 >= 0 )
  {
    v0 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.lnk");
    if ( v0 >= 0 )
    {
      v1 = 0LL;
      v18 = 0LL;
      v2 = 0LL;
      v19 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      if ( FirstFile != (HANDLE)-1LL )
      {
        do
        {
          v12 = 0LL;
          PathRemoveExtensionW(FindFileData.cFileName);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          v0 = Microsoft::WRL::Details::MakeAndInitialize<CHistoryItem,CHistoryItem,unsigned short (&)[260],_FILETIME &>(
                 &v12,
                 (const unsigned __int16 *)FindFileData.cFileName,
                 &FindFileData.ftCreationTime);
          if ( v0 >= 0 )
          {
            v11 = v12;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
              (__int64 *)&v16,
              v4,
              (__int64)&v11,
              &v20);
            v0 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
                   &v16,
                   &v11,
                   v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        }
        while ( v0 >= 0 && FindNextFileW(FirstFile, &FindFileData) );
        FindClose(FirstFile);
        v1 = v17;
        v2 = v16;
      }
      if ( v0 >= 0 )
      {
        v5 = 950LL;
        v6 = v1 < 0x3B6;
        if ( v1 > 0x3B6 )
        {
          do
          {
            v7 = *(const unsigned __int16 **)(v2[v5] + 24);
            if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, (PCWSTR)v7) >= 0 )
            {
              UADeleteEntry(v8, v7);
              if ( PathCchAddExtension(pszPathOut, 0x104uLL, L".lnk") >= 0 )
                DeleteFileW(pszPathOut);
            }
            ++v5;
          }
          while ( v5 < v1 );
          v6 = v1 < 0x3B6;
        }
        if ( !v6 )
          LODWORD(v1) = 950;
        _InterlockedExchange(&dword_1805D7D18, v1);
        v1 = v17;
        v2 = v16;
      }
      if ( v2 )
      {
        if ( v1 )
        {
          v9 = v2;
          do
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9++);
            --v1;
          }
          while ( v1 );
        }
        CoTaskMemFree(v2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v0;
}
