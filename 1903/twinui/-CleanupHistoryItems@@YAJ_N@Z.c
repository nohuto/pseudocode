/*
 * XREFs of ?CleanupHistoryItems@@YAJ_N@Z @ 0x18042B318
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4___::Run @ 0x18042CB50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@_K@Z @ 0x1801B92C4 (--$_InsertAt@$$QEAV-$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCTemplat.c)
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x1801CD590 (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 *     ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x18042AECC (--$BinarySearchEx@VCCompareHistoryItems@@@-$CTSimpleFixedArray@V-$ComPtr@VCHistoryItem@@@WRL@Mic.c)
 *     ??$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCHistoryItem@@AEAY0BAE@GAEAU_FILETIME@@@Z @ 0x18042B17C (--$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 */

__int64 __fastcall CleanupHistoryItems(bool fPurgeAll)
{
  int v1; // edi
  Microsoft::WRL::ComPtr<CHistoryItem> *parrayT; // rbx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *celem; // rsi
  HANDLE FirstFile; // r14
  const CCompareHistoryItems *v5; // rdx
  unsigned __int64 v6; // r14
  bool v7; // cf
  const wchar_t *v8; // r15
  const _GUID *v9; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v10; // r14
  Microsoft::WRL::ComPtr<CHistoryItem> spHistoryItem; // [rsp+38h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDir; // [rsp+40h] [rbp-C8h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem> > > rgHistoryItems; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+78h] [rbp-90h]
  _WIN32_FIND_DATAW fd; // [rsp+80h] [rbp-88h] BYREF
  WCHAR szPath[268]; // [rsp+2D0h] [rbp+1C8h] BYREF

  spszDir._cchStringData = 0LL;
  spszDir._cchStringDataCapacity = 0LL;
  rgHistoryItems._parray = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDir._cchStringData);
  spszDir._cchStringDataCapacity = -1LL;
  rgHistoryItems._parray = (Microsoft::WRL::ComPtr<CHistoryItem> *)-1LL;
  v1 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, (PWSTR *)&spszDir._cchStringData);
  if ( v1 >= 0 )
  {
    v1 = PathCchCombine(&szPath[4], 0x104uLL, (PCWSTR)spszDir._cchStringData, L"*.lnk");
    if ( v1 >= 0 )
    {
      parrayT = 0LL;
      celem = 0LL;
      v15 = 0LL;
      memset(&rgHistoryItems._celem, 0, 24);
      FirstFile = FindFirstFileExW(
                    &szPath[4],
                    FindExInfoBasic,
                    &fd.ftCreationTime.dwHighDateTime,
                    FindExSearchNameMatch,
                    0LL,
                    0);
      if ( FirstFile != (HANDLE)-1LL )
      {
        do
        {
          spszDir._pszStringData = 0LL;
          PathRemoveExtensionW(&fd.cFileName[4]);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszDir);
          v1 = Microsoft::WRL::Details::MakeAndInitialize<CHistoryItem,CHistoryItem,unsigned short (&)[260],_FILETIME &>(
                 (CHistoryItem **)&spszDir,
                 (wchar_t (*)[260])&fd.cFileName[4],
                 &fd.ftLastAccessTime);
          if ( v1 >= 0 )
          {
            spHistoryItem.ptr_ = (CHistoryItem *)spszDir._pszStringData;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spHistoryItem);
            CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
              (CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem> > > *)&rgHistoryItems._celem,
              v5,
              &spHistoryItem,
              (unsigned __int64 *)&fd.dwFileAttributes);
            v1 = CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::_InsertAt<Microsoft::WRL::ComPtr<CTemplateFile> &&>(
                   (CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem> > > *)&rgHistoryItems._celem,
                   &spHistoryItem,
                   *(unsigned __int64 *)&fd.dwFileAttributes);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHistoryItem);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszDir);
        }
        while ( v1 >= 0 && FindNextFileW(FirstFile, (LPWIN32_FIND_DATAW)&fd.ftCreationTime.dwHighDateTime) );
        FindClose(FirstFile);
        parrayT = rgHistoryItems._parrayT;
        celem = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)rgHistoryItems._celem;
      }
      if ( v1 >= 0 )
      {
        v6 = 950LL;
        v7 = (unsigned __int64)parrayT < 0x3B6;
        if ( (unsigned __int64)parrayT > 0x3B6 )
        {
          do
          {
            v8 = (const wchar_t *)celem[v6].ptr_[3].__vftable;
            if ( PathCchCombine(&szPath[4], 0x104uLL, (PCWSTR)spszDir._cchStringData, v8) >= 0 )
            {
              UADeleteEntry(v9, v8);
              if ( PathCchAddExtension(&szPath[4], 0x104uLL, L".lnk") >= 0 )
                DeleteFileW(&szPath[4]);
            }
            ++v6;
          }
          while ( v6 < (unsigned __int64)parrayT );
          v7 = (unsigned __int64)parrayT < 0x3B6;
        }
        if ( !v7 )
          LODWORD(parrayT) = 950;
        _InterlockedExchange(&s_cHistoryItems, (__int32)parrayT);
        parrayT = rgHistoryItems._parrayT;
        celem = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)rgHistoryItems._celem;
      }
      if ( celem )
      {
        if ( parrayT )
        {
          v10 = celem;
          do
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10++);
            parrayT = (Microsoft::WRL::ComPtr<CHistoryItem> *)((char *)parrayT - 1);
          }
          while ( parrayT );
        }
        CoTaskMemFree(celem);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDir._cchStringData);
  return (unsigned int)v1;
}
