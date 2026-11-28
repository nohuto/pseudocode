/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180171F94
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18017223C (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B5C94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800CC6C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800CC9A4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800CF5B4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5A0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0604 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=5
_UNKNOWN **__fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  _UNKNOWN **result; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // r12
  const WCHAR *v7; // rcx
  HANDLE FirstFileW; // r14
  int v9; // esi
  __int64 *v10; // r12
  __int64 *v11; // rbx
  char *v12; // rdx
  const WCHAR *v13; // r13
  LPWSTR ExtensionW; // rax
  __int64 v15; // r15
  __int64 v16; // rdi
  LPWSTR v17; // r13
  _QWORD *v18; // [rsp+28h] [rbp-E0h]
  LPWSTR lpsz; // [rsp+30h] [rbp-D8h] BYREF
  DWORD cchLength[2]; // [rsp+38h] [rbp-D0h]
  __int64 v21; // [rsp+40h] [rbp-C8h]
  __int64 *v22; // [rsp+48h] [rbp-C0h]
  __int64 *v23; // [rsp+50h] [rbp-B8h]
  _QWORD *v24; // [rsp+60h] [rbp-A8h]
  __int64 v25; // [rsp+68h] [rbp-A0h]
  void *Src[4]; // [rsp+70h] [rbp-98h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+90h] [rbp-78h] BYREF
  void *v28[4]; // [rsp+B0h] [rbp-58h] BYREF
  void *v29[5]; // [rsp+D0h] [rbp-38h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+F8h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+380h] [rbp+278h] BYREF

  result = &retaddr;
  v25 = -2LL;
  v22 = a4;
  v23 = a2;
  v5 = *(_QWORD **)a1;
  v6 = *(_QWORD **)(a1 + 8);
  v24 = v6;
  while ( 1 )
  {
    v18 = v5;
    if ( v5 == v6 )
      break;
    std::wstring::wstring(v28, v5);
    std::wstring::wstring(lpFileName, v28);
    std::wstring::append(lpFileName, (char *)L"\\*");
    v7 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v7 = lpFileName[0];
    FirstFileW = FindFirstFileW(v7, &FindFileData);
    v9 = 0;
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v10 = v22;
      v11 = v23;
      do
      {
        if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
        {
          std::wstring::wstring(Src, v28);
          std::wstring::append(Src, (char *)L"\\");
          std::wstring::append(Src, (char *)FindFileData.cFileName);
          lpsz = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v21 = 0LL;
          v12 = (char *)Src;
          if ( Src[3] >= (void *)8 )
            v12 = (char *)Src[0];
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&lpsz,
            v12,
            0xFFFFFFFFFFFFFFFFuLL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
          v13 = lpsz;
          CharLowerBuffW(lpsz, cchLength[0]);
          ExtensionW = PathFindExtensionW(v13);
          v15 = v11[1];
          v16 = *v11;
          if ( *v11 != v15 )
          {
            v17 = ExtensionW;
            do
            {
              if ( !(unsigned int)std::wstring::compare(v16, v17) )
                break;
              v16 += 32LL;
            }
            while ( v16 != v15 );
            if ( v16 != v15 )
            {
              std::wstring::wstring(v29, lpsz);
              std::vector<std::wstring>::push_back(v10, v29);
              std::wstring::_Tidy(v29, 1, 0LL);
              ++v9;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
          std::wstring::_Tidy(Src, 1, 0LL);
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData) && v9 < 5 );
      FindClose(FirstFileW);
      v5 = v18;
      v6 = v24;
    }
    std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
    result = (_UNKNOWN **)std::wstring::_Tidy(v28, 1, 0LL);
    v5 += 4;
  }
  return result;
}
