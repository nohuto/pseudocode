/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x18014DD24
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18013BE00 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18014CBDC (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180045DF0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180095E60 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800AB1F0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180144E7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     UrlEncode @ 0x1803AE6AC (UrlEncode.c)
 */

signed int __fastcall CConnectedSearchTransport::s_GetUserAgentString(unsigned __int16 **a1)
{
  signed int result; // eax
  int v3; // eax
  char *v4; // rbx
  int Error; // edi
  char *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  char *v9; // rdx
  __int64 v10; // r8
  __int16 v11; // r9
  int v12; // eax
  __int64 v13; // r8
  __int16 v14; // r9
  int v15; // eax
  __int64 v16; // r8
  __int16 v17; // r9
  int v18; // eax
  size_t v19; // rax
  POINTER_DEVICE_INFO *v20; // rax
  POINTER_DEVICE_INFO *v21; // rbx
  int v22; // edx
  __int64 v23; // [rsp+20h] [rbp-E0h]
  UINT32 deviceCount; // [rsp+50h] [rbp-B0h] BYREF
  char *v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  char *v31; // [rsp+88h] [rbp-78h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  unsigned __int64 v34; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v35[3]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v36[3]; // [rsp+C0h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+D8h] [rbp-28h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v39; // [rsp+224h] [rbp+124h]
  unsigned __int16 v40; // [rsp+226h] [rbp+126h]

  VersionInformation.dwOSVersionInfoSize = 284;
  *a1 = 0LL;
  if ( GetVersionExW(&VersionInformation) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    GetSystemInfo(&SystemInfo);
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)&v31,
                3uLL);
        v4 = v31;
        Error = v12;
        if ( v12 < 0 )
          goto LABEL_28;
        v8 = 4LL;
        v9 = v31;
        do
        {
          v13 = v8 - 1;
          if ( v8 == 1 )
            break;
          v14 = *(_WORD *)&v9[(char *)L"arm" - v4];
          if ( !v14 )
            break;
          *(_WORD *)v9 = v14;
          --v8;
          v9 += 2;
        }
        while ( v13 );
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
          v6 = v31;
          goto LABEL_27;
        }
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (__int64)&v31,
               3uLL);
        v4 = v31;
        Error = v7;
        if ( v7 < 0 )
          goto LABEL_28;
        v8 = 4LL;
        v9 = v31;
        do
        {
          v10 = v8 - 1;
          if ( v8 == 1 )
            break;
          v11 = *(_WORD *)&v9[(char *)L"x64" - v4];
          if ( !v11 )
            break;
          *(_WORD *)v9 = v11;
          --v8;
          v9 += 2;
        }
        while ( v10 );
      }
    }
    else
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v31,
              3uLL);
      v4 = v31;
      Error = v15;
      if ( v15 < 0 )
        goto LABEL_28;
      v8 = 4LL;
      v9 = v31;
      do
      {
        v16 = v8 - 1;
        if ( v8 == 1 )
          break;
        v17 = *(_WORD *)&v9[(char *)L"x86" - v4];
        if ( !v17 )
          break;
        *(_WORD *)v9 = v17;
        --v8;
        v9 += 2;
      }
      while ( v16 );
    }
    v32 = 3LL;
    v6 = v9 - 2;
    if ( v8 )
      v6 = v9;
LABEL_27:
    *(_WORD *)v6 = 0;
LABEL_28:
    if ( Error < 0 )
    {
LABEL_73:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      return Error;
    }
    InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0LL, 0LL);
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v28,
              L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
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
                  (__int64 *)&v28,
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
                    (__int64 *)&v28,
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
          v18 = PowerDeterminePlatformRoleEx(2LL);
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (__int64 *)&v28,
                    (char *)off_180442190[v18]);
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
                          L"%hu.%hu.%hu",
                          HIWORD(v34),
                          WORD2(v34),
                          v23);
                if ( Error >= 0 )
                  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            (__int64 *)&v28,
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
                  deviceCount = 0;
                  if ( GetPointerDevices(&deviceCount, 0LL) )
                  {
                    Error = 0;
                    goto LABEL_54;
                  }
                  Error = ResultFromKnownLastError();
                  if ( Error >= 0 )
                  {
LABEL_54:
                    if ( !deviceCount )
                      goto LABEL_68;
                    v19 = 1080LL * deviceCount;
                    if ( !is_mul_ok(deviceCount, 0x438uLL) )
                      v19 = -1LL;
                    v20 = (POINTER_DEVICE_INFO *)operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
                    v21 = v20;
                    if ( !v20 )
                    {
                      Error = -2147024882;
LABEL_67:
                      operator delete(v21);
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
                    if ( GetPointerDevices(&deviceCount, v20) )
                    {
                      Error = 0;
                    }
                    else
                    {
                      Error = ResultFromKnownLastError();
                      if ( Error < 0 )
                        goto LABEL_67;
                    }
                    v22 = 0;
                    if ( deviceCount )
                    {
                      while ( v21[v22].pointerDeviceType != POINTER_DEVICE_TYPE_TOUCH )
                      {
                        if ( ++v22 >= deviceCount )
                          goto LABEL_67;
                      }
                      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                &v28,
                                (__int64)L"%s;",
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
  return result;
}
