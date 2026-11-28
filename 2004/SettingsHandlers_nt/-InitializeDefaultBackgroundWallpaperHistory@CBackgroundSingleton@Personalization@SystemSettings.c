/*
 * XREFs of ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180133B18
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180133060 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18003427C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180034328 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180034328.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180036F08 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003B918 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18003F4F8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005D218 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18010E6EC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x1801337E0 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  int v1; // r14d
  unsigned __int64 i; // rbx
  char *v3; // rdx
  unsigned __int64 v4; // r8
  HRESULT v5; // eax
  signed int v6; // ebx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  __int64 v9; // r8
  unsigned int j; // edi
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  WCHAR *v14; // rbx
  __int64 v15; // rax
  unsigned __int64 v16; // r8
  int v17; // edi
  int v18; // eax
  unsigned int v19; // esi
  HKEY v20; // r13
  unsigned __int64 v21; // rdi
  HKEY v22; // rcx
  unsigned __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  unsigned __int64 v26; // rsi
  __int64 v27; // r15
  int v28; // eax
  __int64 v29; // r9
  unsigned __int64 v30; // rdi
  _QWORD *v31; // rbx
  _QWORD *v32; // r11
  unsigned __int64 v33; // r9
  __int64 *v34; // rcx
  unsigned __int64 v35; // rax
  int v36; // eax
  HKEY v37; // rcx
  void **v39; // [rsp+28h] [rbp-E0h]
  HKEY phkResult; // [rsp+38h] [rbp-D0h] BYREF
  HKEY phkResult_8[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B8h]
  PWSTR ppszPath; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h]
  __int64 v45; // [rsp+68h] [rbp-A0h]
  __int128 v46; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+80h] [rbp-88h]
  __int128 v48; // [rsp+88h] [rbp-80h] BYREF
  __int64 v49; // [rsp+98h] [rbp-70h]
  __int128 v50; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-58h]
  __int64 v52; // [rsp+B8h] [rbp-50h]
  LPCWSTR pszPath; // [rsp+C0h] [rbp-48h] BYREF
  DWORD cchLength[2]; // [rsp+C8h] [rbp-40h]
  __int64 v55; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v56; // [rsp+D8h] [rbp-30h]
  void *v57[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v58; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v59; // [rsp+F8h] [rbp-10h]
  void *v60[3]; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v61; // [rsp+118h] [rbp+10h]
  WCHAR ValueName[264]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v52 = -2LL;
  v48 = 0LL;
  v1 = 0;
  v49 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  for ( i = 0LL; i < 19; ++i )
  {
    v3 = (char *)off_18028C630[i];
    v56 = 7LL;
    v55 = 0LL;
    LOWORD(pszPath) = 0;
    if ( *(_WORD *)v3 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)&v3[2 * v4] );
    }
    else
    {
      v4 = 0LL;
    }
    std::wstring::assign((void **)&pszPath, v3, v4);
    std::vector<std::wstring>::push_back((__int64 *)&v50, &pszPath);
    if ( v56 >= 8 )
      operator delete((void *)pszPath);
  }
  ppszPath = 0LL;
  v44 = -1LL;
  v45 = -1LL;
  v5 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x4000u, 0LL, &ppszPath);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_94;
  }
  v59 = 7LL;
  v58 = 0LL;
  LOWORD(v57[0]) = 0;
  if ( *ppszPath )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( ppszPath[v7] );
  }
  else
  {
    v7 = 0LL;
  }
  std::wstring::assign(v57, (char *)ppszPath, v7);
  std::wstring::append(v57, L"\\Web\\Wallpaper\\Windows");
  std::vector<std::wstring>::push_back((__int64 *)&v48, v57);
  if ( *ppszPath )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( ppszPath[v8] );
  }
  else
  {
    v8 = 0LL;
  }
  std::wstring::assign(v57, (char *)ppszPath, v8);
  std::wstring::append(v57, L"\\Web\\Wallpaper\\Theme1");
  std::vector<std::wstring>::push_back((__int64 *)&v48, v57);
  SystemSettings::Personalization::GetNumOfImagesFromDirectories((void ***)&v48, (__int64)&v50, v9, (__int64 *)&v46);
  *(_OWORD *)phkResult_8 = 0LL;
  v42 = 0LL;
  for ( j = 0; j < 5; ++j )
  {
    LODWORD(v39) = j;
    v11 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v39);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x192,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_91;
    }
    pszPath = 0LL;
    *(_QWORD *)cchLength = -1LL;
    v55 = -1LL;
    v13 = SHRegAllocData(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
            ValueName,
            v12,
            (void **)&pszPath);
    v14 = (WCHAR *)pszPath;
    if ( v13 >= 0 && PathFileExistsW(pszPath) )
    {
      LODWORD(v15) = cchLength[0];
      if ( *(_QWORD *)cchLength == -1LL )
      {
        if ( v14 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( v14[v15] );
        }
        else
        {
          v15 = 0LL;
        }
        *(_QWORD *)cchLength = v15;
      }
      CharLowerBuffW(v14, v15);
      v61 = 7LL;
      v60[2] = 0LL;
      LOWORD(v60[0]) = 0;
      if ( *v14 )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( v14[v16] );
      }
      else
      {
        v16 = 0LL;
      }
      std::wstring::assign(v60, (char *)v14, v16);
      std::vector<std::wstring>::push_back((__int64 *)phkResult_8, v60);
      if ( v61 >= 8 )
        operator delete(v60[0]);
    }
    if ( v14 )
      CoTaskMemFree(v14);
  }
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    v17 = 0;
    while ( 1 )
    {
      LODWORD(v39) = v17;
      v18 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v39);
      v6 = v18;
      if ( v18 < 0 )
        break;
      RegDeleteValueW(phkResult, ValueName);
      if ( (unsigned int)++v17 >= 5 )
        goto LABEL_43;
    }
    v25 = 423LL;
LABEL_73:
    v33 = (unsigned int)v18;
    goto LABEL_74;
  }
LABEL_43:
  v19 = 0;
  v20 = phkResult_8[0];
  v21 = ((char *)phkResult_8[1] - (char *)phkResult_8[0]) >> 5;
  if ( v21 )
  {
    while ( 1 )
    {
      LODWORD(v39) = v19;
      v18 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v39);
      v6 = v18;
      if ( v18 < 0 )
        break;
      v22 = v20 + 8 * v19;
      if ( *((_QWORD *)v22 + 3) >= 8uLL )
        v22 = *(HKEY *)v22;
      v23 = -1LL;
      do
        ++v23;
      while ( *((_WORD *)v22 + v23) );
      if ( v23 >= 0x7FFFFFFF )
        v24 = 534;
      else
        v24 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                ValueName,
                1u,
                (BYTE *)v22,
                2 * (int)v23 + 2);
      v6 = (unsigned __int16)v24 | 0x80070000;
      if ( v24 <= 0 )
        v6 = v24;
      if ( v6 < 0 )
      {
        v33 = (unsigned int)v6;
        v25 = 432LL;
LABEL_74:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)v33);
        goto LABEL_89;
      }
      if ( ++v19 >= v21 )
        goto LABEL_57;
    }
    v25 = 431LL;
    goto LABEL_73;
  }
LABEL_57:
  v26 = 0LL;
  v27 = v46;
  while ( 1 )
  {
    LODWORD(v39) = v1;
    v28 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", v39);
    v6 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v28);
      goto LABEL_89;
    }
    pszPath = 0LL;
    *(_QWORD *)cchLength = -1LL;
    v55 = -1LL;
    if ( (int)SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                ValueName,
                v29,
                (void **)&pszPath) < 0 )
    {
      v30 = (*((_QWORD *)&v46 + 1) - v27) >> 5;
      if ( v26 < v30 )
        break;
    }
LABEL_67:
    if ( pszPath )
      CoTaskMemFree((LPVOID)pszPath);
    if ( (unsigned int)++v1 >= 5 )
    {
      v6 = 0;
      goto LABEL_89;
    }
  }
  v31 = (_QWORD *)(v27 + 32 * v26);
  while ( 1 )
  {
    v32 = v20;
    if ( v20 == phkResult_8[1] )
      break;
    do
    {
      if ( std::operator==<unsigned short>(v32, v31) )
        break;
      v32 += 4;
    }
    while ( v32 != (_QWORD *)phkResult_8[1] );
    v20 = phkResult_8[0];
    if ( v32 == (_QWORD *)phkResult_8[1] )
      break;
    ++v26;
    v31 += 4;
    if ( v26 >= v30 )
      goto LABEL_67;
  }
  v34 = (__int64 *)(v27 + 32 * v26);
  if ( (unsigned __int64)v34[3] >= 8 )
    v34 = (__int64 *)*v34;
  v35 = -1LL;
  do
    ++v35;
  while ( *((_WORD *)v34 + v35) );
  if ( v35 >= 0x7FFFFFFF )
    v36 = 534;
  else
    v36 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
            ValueName,
            1u,
            (BYTE *)v34,
            2 * (int)v35 + 2);
  v6 = (unsigned __int16)v36 | 0x80070000;
  if ( v36 <= 0 )
    v6 = v36;
  if ( v6 >= 0 )
  {
    ++v26;
    goto LABEL_67;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C1,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
    (const char *)(unsigned int)v6);
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
LABEL_89:
  v37 = phkResult;
  phkResult = 0LL;
  if ( v37 )
    RegCloseKey(v37);
LABEL_91:
  std::vector<std::wstring>::_Tidy((__int64 *)phkResult_8);
  if ( v59 >= 8 )
    operator delete(v57[0]);
  v59 = 7LL;
  v58 = 0LL;
  LOWORD(v57[0]) = 0;
LABEL_94:
  if ( ppszPath )
  {
    CoTaskMemFree(ppszPath);
    ppszPath = 0LL;
  }
  v44 = 0LL;
  v45 = 0LL;
  std::vector<std::wstring>::_Tidy((__int64 *)&v50);
  std::vector<std::wstring>::_Tidy((__int64 *)&v46);
  std::vector<std::wstring>::_Tidy((__int64 *)&v48);
  return (unsigned int)v6;
}
