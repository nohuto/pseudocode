/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801BFB58
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801ABD10 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801BE924 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180047FF0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180095A00 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180121B18 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801289B8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     UrlEncode @ 0x18041AAA8 (UrlEncode.c)
 */

__int64 __fastcall CConnectedSearchTransport::s_GetUserAgentString(unsigned __int16 **a1)
{
  int Error; // edi
  int v3; // eax
  char *v4; // rbx
  char *v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  char *v8; // rdx
  __int64 v9; // r8
  __int16 v10; // r9
  int v11; // eax
  __int64 v12; // r8
  __int16 v13; // r9
  int v14; // eax
  __int64 v15; // r8
  __int16 v16; // r9
  int v17; // eax
  size_t v18; // rax
  POINTER_DEVICE_INFO *v19; // rax
  POINTER_DEVICE_INFO *v20; // rbx
  int v21; // edx
  __int64 v23; // [rsp+28h] [rbp-E0h]
  UINT32 deviceCount[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v28; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-88h]
  __int64 v30; // [rsp+88h] [rbp-80h]
  char *v31; // [rsp+90h] [rbp-78h] BYREF
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v34; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v35[3]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v36[3]; // [rsp+C8h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-28h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v39; // [rsp+22Ch] [rbp+124h]
  unsigned __int16 v40; // [rsp+22Eh] [rbp+126h]

  VersionInformation.dwOSVersionInfoSize = 284;
  *a1 = 0LL;
  if ( GetVersionExW(&VersionInformation) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    GetSystemInfo(&SystemInfo);
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)&v31,
                3uLL);
        v4 = v31;
        Error = v11;
        if ( v11 < 0 )
          goto LABEL_28;
        v7 = 4LL;
        v8 = v31;
        do
        {
          v12 = v7 - 1;
          if ( v7 == 1 )
            break;
          v13 = *(_WORD *)&v8[(char *)L"arm" - v4];
          if ( !v13 )
            break;
          *(_WORD *)v8 = v13;
          --v7;
          v8 += 2;
        }
        while ( v12 );
      }
      else
      {
        if ( SystemInfo.wProcessorArchitecture != 9 )
        {
          v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 (__int64)&v31,
                 0LL);
          v4 = v31;
          Error = v3;
          if ( v3 < 0 )
            goto LABEL_28;
          v32 = 0LL;
          v5 = v31;
          goto LABEL_27;
        }
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (__int64)&v31,
               3uLL);
        v4 = v31;
        Error = v6;
        if ( v6 < 0 )
          goto LABEL_28;
        v7 = 4LL;
        v8 = v31;
        do
        {
          v9 = v7 - 1;
          if ( v7 == 1 )
            break;
          v10 = *(_WORD *)&v8[(char *)L"x64" - v4];
          if ( !v10 )
            break;
          *(_WORD *)v8 = v10;
          --v7;
          v8 += 2;
        }
        while ( v9 );
      }
    }
    else
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v31,
              3uLL);
      v4 = v31;
      Error = v14;
      if ( v14 < 0 )
        goto LABEL_28;
      v7 = 4LL;
      v8 = v31;
      do
      {
        v15 = v7 - 1;
        if ( v7 == 1 )
          break;
        v16 = *(_WORD *)&v8[(char *)L"x86" - v4];
        if ( !v16 )
          break;
        *(_WORD *)v8 = v16;
        --v7;
        v8 += 2;
      }
      while ( v15 );
    }
    v32 = 3LL;
    v5 = v8 - 2;
    if ( v7 )
      v5 = v8;
LABEL_27:
    *(_WORD *)v5 = 0;
LABEL_28:
    if ( Error < 0 )
    {
LABEL_73:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      return (unsigned int)Error;
    }
    InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0LL, 0LL);
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v28,
              (__int64)L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
              VersionInformation.dwMajorVersion,
              VersionInformation.dwMinorVersion,
              v39,
              v40,
              VersionInformation.dwBuildNumber,
              g_clientRevisionNumber,
              v4);
    if ( Error < 0 )
    {
LABEL_72:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      goto LABEL_73;
    }
    memset(v36, 0, sizeof(v36));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v36,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                (__int64)L"SystemManufacturer") >= 0 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      Error = UrlEncode(v36[0], &v25);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64)&v28,
                  v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
    if ( Error >= 0 )
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                (__int64 *)&v28,
                (char *)L";",
                1uLL);
    memset(v35, 0, sizeof(v35));
    if ( Error >= 0 )
    {
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)v35,
                  HKEY_LOCAL_MACHINE,
                  (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                  (__int64)L"SystemProductName") >= 0 )
      {
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        Error = UrlEncode(v35[0], &v25);
        if ( Error >= 0 )
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (__int64)&v28,
                    v25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      }
      if ( Error >= 0 )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  (__int64 *)&v28,
                  (char *)L";",
                  1uLL);
        if ( Error >= 0 )
        {
          v17 = PowerDeterminePlatformRoleEx(2LL);
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (__int64)&v28,
                    (__int64)off_1804AD270[v17]);
          if ( Error >= 0 )
          {
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      (__int64 *)&v28,
                      (char *)L";",
                      1uLL);
            if ( Error >= 0 )
            {
              if ( (int)GetAppModelVersion(&v34) >= 0 )
              {
                v25 = 0LL;
                LODWORD(v23) = WORD1(v34);
                v26 = 0LL;
                v27 = 0LL;
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          (__int64)&v25,
                          (__int64)L"%hu.%hu.%hu",
                          HIWORD(v34),
                          WORD2(v34),
                          v23);
                if ( Error >= 0 )
                  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            (__int64)&v28,
                            v25);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
              }
              if ( Error >= 0 )
              {
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          (__int64 *)&v28,
                          (char *)L";",
                          1uLL);
                if ( Error >= 0 )
                {
                  deviceCount[0] = 0;
                  if ( GetPointerDevices(deviceCount, 0LL) )
                  {
                    Error = 0;
                    goto LABEL_54;
                  }
                  Error = ResultFromKnownLastError();
                  if ( Error >= 0 )
                  {
LABEL_54:
                    if ( !deviceCount[0] )
                    {
LABEL_68:
                      if ( Error >= 0 )
                      {
                        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                  (__int64 *)&v28,
                                  (char *)L")",
                                  1uLL);
                        if ( Error >= 0 )
                        {
                          *a1 = v28;
                          v28 = 0LL;
                          v30 = 0LL;
                          v29 = 0LL;
                        }
                      }
                      goto LABEL_71;
                    }
                    v18 = 1080LL * deviceCount[0];
                    if ( !is_mul_ok(deviceCount[0], 0x438uLL) )
                      v18 = -1LL;
                    v19 = (POINTER_DEVICE_INFO *)operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
                    v20 = v19;
                    if ( !v19 )
                    {
                      Error = -2147024882;
LABEL_67:
                      operator delete(v20);
                      goto LABEL_68;
                    }
                    if ( GetPointerDevices(deviceCount, v19) )
                    {
                      Error = 0;
                    }
                    else
                    {
                      Error = ResultFromKnownLastError();
                      if ( Error < 0 )
                        goto LABEL_67;
                    }
                    v21 = 0;
                    if ( deviceCount[0] )
                    {
                      while ( v20[v21].pointerDeviceType != POINTER_DEVICE_TYPE_TOUCH )
                      {
                        if ( ++v21 >= deviceCount[0] )
                          goto LABEL_67;
                      }
                      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                &v28,
                                L"%s;",
                                L"Touch");
                    }
                    goto LABEL_67;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_71:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
    goto LABEL_72;
  }
  return (unsigned int)Error;
}
