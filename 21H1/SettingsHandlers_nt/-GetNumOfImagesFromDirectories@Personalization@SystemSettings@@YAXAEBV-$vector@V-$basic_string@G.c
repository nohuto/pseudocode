/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180131B60
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180131E98 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18002EC18 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_18002EC18.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x180036E60 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_180036E60.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800392C8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        void ***a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  void **v4; // rbx
  void **v5; // rdi
  const WCHAR *v6; // rcx
  HANDLE FirstFileW; // r13
  int v8; // r12d
  __int64 v9; // rdi
  __int64 *v10; // rbx
  const unsigned __int16 *v11; // rdx
  WCHAR *v12; // rsi
  __int64 v13; // rax
  LPWSTR ExtensionW; // r15
  _QWORD *v15; // r14
  _QWORD *j; // r11
  unsigned __int64 v17; // r8
  void **v18; // [rsp+28h] [rbp-E0h]
  LPWSTR lpsz; // [rsp+30h] [rbp-D8h] BYREF
  DWORD cchLength[2]; // [rsp+38h] [rbp-D0h]
  __int64 v21; // [rsp+40h] [rbp-C8h]
  __int64 v22; // [rsp+48h] [rbp-C0h]
  __int64 *v23; // [rsp+50h] [rbp-B8h]
  void **i; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-A8h]
  void *v26[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-88h]
  LPCWSTR lpFileName[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v29; // [rsp+A0h] [rbp-68h]
  void *v30[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v31; // [rsp+C0h] [rbp-48h]
  void *v32[3]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v33; // [rsp+E0h] [rbp-28h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+E8h] [rbp-20h] BYREF

  v25 = -2LL;
  v23 = a4;
  v22 = a2;
  v4 = *a1;
  v18 = v4;
  v5 = a1[1];
  for ( i = v5; v4 != v5; v18 = v4 )
  {
    v31 = 7LL;
    v30[2] = 0LL;
    LOWORD(v30[0]) = 0;
    std::wstring::assign(v30, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v29 = 7LL;
    lpFileName[2] = 0LL;
    LOWORD(lpFileName[0]) = 0;
    std::wstring::assign((void **)lpFileName, v30, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::append((void **)lpFileName, L"\\*");
    v6 = (const WCHAR *)lpFileName;
    if ( v29 >= 8 )
      v6 = lpFileName[0];
    FirstFileW = FindFirstFileW(v6, &FindFileData);
    v8 = 0;
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v9 = v22;
      v10 = v23;
      do
      {
        if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
        {
          v27 = 7LL;
          v26[2] = 0LL;
          LOWORD(v26[0]) = 0;
          std::wstring::assign(v26, v30, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::append(v26, L"\\");
          std::wstring::append(v26, FindFileData.cFileName);
          lpsz = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v21 = 0LL;
          v11 = (const unsigned __int16 *)v26;
          if ( v27 >= 8 )
            v11 = (const unsigned __int16 *)v26[0];
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&lpsz,
            v11,
            0xFFFFFFFFFFFFFFFFuLL);
          v12 = lpsz;
          LODWORD(v13) = cchLength[0];
          if ( *(_QWORD *)cchLength == -1LL )
          {
            if ( lpsz )
            {
              v13 = -1LL;
              do
                ++v13;
              while ( lpsz[v13] );
            }
            else
            {
              v13 = 0LL;
            }
            *(_QWORD *)cchLength = v13;
          }
          CharLowerBuffW(lpsz, v13);
          ExtensionW = PathFindExtensionW(v12);
          v15 = *(_QWORD **)(v9 + 8);
          for ( j = *(_QWORD **)v9; j != v15 && !std::operator==<unsigned short>(j, ExtensionW); j += 4 )
            ;
          if ( j != v15 )
          {
            v33 = 7LL;
            v32[2] = 0LL;
            LOWORD(v32[0]) = 0;
            if ( *v12 )
            {
              v17 = -1LL;
              do
                ++v17;
              while ( v12[v17] );
            }
            else
            {
              v17 = 0LL;
            }
            std::wstring::assign(v32, (char *)v12, v17);
            std::vector<std::wstring>::push_back(v10, v32);
            if ( v33 >= 8 )
              operator delete(v32[0]);
            ++v8;
          }
          if ( v12 )
            CoTaskMemFree(v12);
          if ( v27 >= 8 )
            operator delete(v26[0]);
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData) && v8 < 5 );
      FindClose(FirstFileW);
      v4 = v18;
      v5 = i;
    }
    if ( v29 >= 8 )
      operator delete((void *)lpFileName[0]);
    if ( v31 >= 8 )
      operator delete(v30[0]);
    v4 += 4;
  }
}
