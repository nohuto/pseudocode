/*
 * XREFs of ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1801CBD9C
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ABB80 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801BC608 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?FindSearchVisitedGroupId@@YA_NPEA_J@Z @ 0x1801CC45C (-FindSearchVisitedGroupId@@YA_NPEA_J@Z.c)
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x1801CD590 (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall CSettingsManager::DeleteLocalHistory(CSettingsManager *this, __int64 a2, const _GUID *a3)
{
  HRESULT Instance; // ebx
  HANDLE FirstFile; // rax
  const _GUID *v5; // rcx
  Microsoft::WRL::ComPtr<ITypeAheadSearchHistorySettings> spTypeAheadSettings; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSearchHistoryFolder; // [rsp+38h] [rbp-C8h] BYREF
  _WIN32_FIND_DATAW findData; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR szLocalSearchHistoryPath[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DeleteLocalHistorySettingEntry, a3);
  memset(&spszSearchHistoryFolder, 0, sizeof(spszSearchHistoryFolder));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSearchHistoryFolder);
  spszSearchHistoryFolder._cchStringData = -1LL;
  spszSearchHistoryFolder._cchStringDataCapacity = -1LL;
  Instance = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &spszSearchHistoryFolder._pszStringData);
  if ( Instance >= 0 )
  {
    Instance = PathCchCombine(szLocalSearchHistoryPath, 0x104uLL, spszSearchHistoryFolder._pszStringData, L"*.lnk");
    if ( Instance >= 0 )
    {
      FirstFile = FindFirstFileExW(szLocalSearchHistoryPath, FindExInfoBasic, &findData, FindExSearchNameMatch, 0LL, 0);
      Instance = ResultFromWin32Handle(FirstFile, (void **)&spTypeAheadSettings.ptr_);
      if ( Instance >= 0 )
      {
        do
        {
          if ( PathCchCombine(
                 szLocalSearchHistoryPath,
                 0x104uLL,
                 spszSearchHistoryFolder._pszStringData,
                 findData.cFileName) >= 0 )
            DeleteFileW(szLocalSearchHistoryPath);
          PathRemoveExtensionW(findData.cFileName);
          UADeleteEntry(v5, findData.cFileName);
        }
        while ( FindNextFileW(spTypeAheadSettings.ptr_, &findData) );
        FindClose(spTypeAheadSettings.ptr_);
      }
      if ( Instance == -2147024894 )
        Instance = 0;
      if ( Instance >= 0 )
      {
        spTypeAheadSettings.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTypeAheadSettings);
        Instance = CoCreateInstance(
                     &CLSID_TypeAheadSearchHistorySettings,
                     0LL,
                     1u,
                     &GUID_1d90776b_4df7_442b_b4e5_f4bd8ba98c39,
                     (LPVOID *)&spTypeAheadSettings.ptr_);
        if ( Instance >= 0 )
          Instance = spTypeAheadSettings.ptr_->ClearSearchHistory(spTypeAheadSettings.ptr_, 0LL);
        SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU");
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTypeAheadSettings);
        if ( Instance >= 0 && FindSearchVisitedGroupId((__int64 *)&spTypeAheadSettings) )
        {
          if ( DeleteUrlCacheGroup((GROUPID)spTypeAheadSettings.ptr_, 2u, 0LL) )
            Instance = 0;
          else
            Instance = ResultFromKnownLastError();
        }
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DeleteLocalHistory,
      (const _GUID *)(unsigned int)Instance);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSearchHistoryFolder);
  return (unsigned int)Instance;
}
