/*
 * XREFs of ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18019D2AC
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18019DA50 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180097864 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B35D4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800B3890 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800B6454 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800B64D4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_1800B64D4.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE610 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801763A8 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18017CD20 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x18019D004 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  unsigned __int64 i; // rbx
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // r8
  unsigned int j; // edi
  int v6; // eax
  __int64 v7; // r9
  int v8; // edi
  int v9; // eax
  unsigned int v10; // esi
  unsigned __int64 v11; // rdi
  BYTE *v12; // r9
  unsigned __int64 v13; // rdi
  int v14; // r15d
  __int64 v15; // r12
  __int64 v16; // r9
  unsigned __int64 v17; // r14
  _QWORD *v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rdx
  BYTE *v21; // r9
  int v22; // eax
  HKEY v23; // rcx
  void **v25; // [rsp+28h] [rbp-E0h]
  LPCWSTR pszPath; // [rsp+38h] [rbp-D0h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-C8h]
  __int64 v28; // [rsp+48h] [rbp-C0h]
  HKEY phkResult; // [rsp+50h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h]
  __int64 v32; // [rsp+68h] [rbp-A0h]
  __int128 v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+80h] [rbp-88h]
  __int128 v35; // [rsp+88h] [rbp-80h] BYREF
  __int64 v36; // [rsp+98h] [rbp-70h]
  __int128 v37; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-58h]
  __int64 v39; // [rsp+B8h] [rbp-50h]
  __int128 v40; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-38h]
  void *Src[4]; // [rsp+E0h] [rbp-28h] BYREF
  void *v43[5]; // [rsp+100h] [rbp-8h] BYREF
  WCHAR ValueName[264]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v39 = -2LL;
  v35 = 0LL;
  v36 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  for ( i = 0LL; i < 11; ++i )
  {
    std::wstring::wstring(&v40, off_1802B6550[i]);
    std::vector<std::wstring>::push_back((__int64 *)&v37, &v40);
    std::wstring::_Tidy((void **)&v40, 1, 0LL);
  }
  ppszPath = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v31 = -1LL;
  v32 = -1LL;
  v2 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x4000u, 0LL, &ppszPath);
  v3 = v2;
  if ( v2 >= 0 )
  {
    std::wstring::wstring(Src, ppszPath);
    std::wstring::append(Src, (char *)L"\\Web\\Wallpaper\\Windows");
    std::vector<std::wstring>::push_back((__int64 *)&v35, Src);
    std::wstring::assign(Src, ppszPath);
    std::wstring::append(Src, (char *)L"\\Web\\Wallpaper\\Theme1");
    std::vector<std::wstring>::push_back((__int64 *)&v35, Src);
    SystemSettings::Personalization::GetNumOfImagesFromDirectories((__int64)&v35, (__int64 *)&v37, v4, (__int64 *)&v33);
    v40 = 0LL;
    v41 = 0LL;
    for ( j = 0; j < 5; ++j )
    {
      LODWORD(v25) = j;
      v6 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v25);
      v3 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          400LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_46;
      }
      pszPath = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      *(_QWORD *)cchLength = -1LL;
      v28 = -1LL;
      if ( (int)SHRegAllocData(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName,
                  v7,
                  (void **)&pszPath) >= 0
        && PathFileExistsW(pszPath) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
        CharLowerBuffW((LPWSTR)pszPath, cchLength[0]);
        std::wstring::wstring(v43, pszPath);
        std::vector<std::wstring>::push_back((__int64 *)&v40, v43);
        std::wstring::_Tidy(v43, 1, 0LL);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    phkResult = 0LL;
    if ( RegOpenKeyW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
           &phkResult) )
    {
LABEL_15:
      v10 = 0;
      v11 = (__int64)(*((_QWORD *)&v40 + 1) - v40) >> 5;
      if ( v11 )
      {
        while ( 1 )
        {
          LODWORD(v25) = v10;
          v9 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v25);
          v3 = v9;
          if ( v9 < 0 )
            break;
          v12 = (BYTE *)(v40 + 32LL * v10);
          if ( *((_QWORD *)v12 + 3) >= 8uLL )
            v12 = *(BYTE **)v12;
          v9 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 v12);
          v3 = v9;
          if ( v9 < 0 )
          {
            v20 = 430LL;
            goto LABEL_42;
          }
          if ( ++v10 >= v11 )
            goto LABEL_21;
        }
        v20 = 429LL;
      }
      else
      {
LABEL_21:
        v13 = 0LL;
        v14 = 0;
        v15 = v33;
        while ( 1 )
        {
          LODWORD(v25) = v14;
          v9 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v25);
          v3 = v9;
          if ( v9 < 0 )
            break;
          pszPath = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v28 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          *(_QWORD *)cchLength = -1LL;
          v28 = -1LL;
          if ( (int)SHRegAllocData(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                      ValueName,
                      v16,
                      (void **)&pszPath) < 0 )
          {
            v17 = (*((_QWORD *)&v33 + 1) - v15) >> 5;
            if ( v13 < v17 )
            {
              v18 = (_QWORD *)(v15 + 32 * v13);
              while ( 1 )
              {
                v19 = v40;
                if ( (_QWORD)v40 == *((_QWORD *)&v40 + 1) )
                  break;
                do
                {
                  if ( !(unsigned int)std::wstring::compare(v19, v18) )
                    break;
                  v19 += 32LL;
                }
                while ( v19 != *((_QWORD *)&v40 + 1) );
                if ( v19 == *((_QWORD *)&v40 + 1) )
                  break;
                ++v13;
                v18 += 4;
                if ( v13 >= v17 )
                  goto LABEL_31;
              }
              v21 = (BYTE *)(v15 + 32 * v13);
              if ( *((_QWORD *)v21 + 3) >= 8uLL )
                v21 = *(BYTE **)v21;
              v22 = SHRegSetString(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                      ValueName,
                      v21);
              v3 = v22;
              if ( v22 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  447LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
                  (const char *)(unsigned int)v22);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
                goto LABEL_43;
              }
              ++v13;
            }
          }
LABEL_31:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          if ( (unsigned int)++v14 >= 5 )
          {
            v3 = 0;
            goto LABEL_43;
          }
        }
        v20 = 438LL;
      }
    }
    else
    {
      v8 = 0;
      while ( 1 )
      {
        LODWORD(v25) = v8;
        v9 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v25);
        v3 = v9;
        if ( v9 < 0 )
          break;
        RegDeleteValueW(phkResult, ValueName);
        if ( (unsigned int)++v8 >= 5 )
          goto LABEL_15;
      }
      v20 = 421LL;
    }
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v9);
LABEL_43:
    v23 = phkResult;
    phkResult = 0LL;
    if ( v23 )
      RegCloseKey(v23);
LABEL_46:
    std::vector<std::wstring const>::_Tidy((__int64)&v40);
    std::wstring::_Tidy(Src, 1, 0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      383LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  std::vector<std::wstring const>::_Tidy((__int64)&v37);
  std::vector<std::wstring const>::_Tidy((__int64)&v33);
  std::vector<std::wstring const>::_Tidy((__int64)&v35);
  return v3;
}
