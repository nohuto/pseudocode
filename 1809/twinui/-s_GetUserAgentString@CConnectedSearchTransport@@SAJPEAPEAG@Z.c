/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801A2174
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018E580 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801A0F68 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18001DC18 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800FFC38 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180106B58 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     UrlEncode @ 0x1803F139C (UrlEncode.c)
 */

__int64 __fastcall CConnectedSearchTransport::s_GetUserAgentString(unsigned __int16 **a1)
{
  int Error; // edi
  const unsigned __int16 *v3; // rdx
  int v4; // eax
  size_t v5; // rax
  POINTER_DEVICE_INFO *v6; // rax
  POINTER_DEVICE_INFO *v7; // rbx
  int v8; // edx
  __int64 v10; // [rsp+28h] [rbp-E0h]
  UINT32 deviceCount[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v12; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+68h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v15; // [rsp+78h] [rbp-90h] BYREF
  __int64 v16; // [rsp+80h] [rbp-88h]
  __int64 v17; // [rsp+88h] [rbp-80h]
  unsigned __int64 v18; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v19[3]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v20[3]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v21[3]; // [rsp+C8h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-28h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v24; // [rsp+22Ch] [rbp+124h]
  unsigned __int16 v25; // [rsp+22Eh] [rbp+126h]

  VersionInformation.dwOSVersionInfoSize = 284;
  *a1 = 0LL;
  if ( GetVersionExW(&VersionInformation) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    GetSystemInfo(&SystemInfo);
    memset(v21, 0, sizeof(v21));
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v3 = L"arm";
      }
      else
      {
        v3 = (const unsigned __int16 *)&word_1804A8493[1];
        if ( SystemInfo.wProcessorArchitecture == 9 )
          v3 = L"x64";
      }
    }
    else
    {
      v3 = L"x86";
    }
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v21,
              v3,
              0xFFFFFFFFFFFFFFFFuLL);
    if ( Error < 0 )
      goto LABEL_55;
    InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0LL, 0LL);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v15,
              (size_t *)L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
              VersionInformation.dwMajorVersion,
              VersionInformation.dwMinorVersion,
              v24,
              v25,
              VersionInformation.dwBuildNumber,
              g_clientRevisionNumber,
              v21[0]);
    if ( Error < 0 )
    {
LABEL_54:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
LABEL_55:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
      return (unsigned int)Error;
    }
    memset(v20, 0, sizeof(v20));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v20,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                (__int64)L"SystemManufacturer") >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      Error = UrlEncode(v20[0], &v12);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64)&v15,
                  (__int64)v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    if ( Error >= 0 )
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v15,
                (char *)L";",
                1uLL);
    memset(v19, 0, sizeof(v19));
    if ( Error >= 0 )
    {
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)v19,
                  HKEY_LOCAL_MACHINE,
                  (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                  (__int64)L"SystemProductName") >= 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        v13 = -1LL;
        v14 = -1LL;
        Error = UrlEncode(v19[0], &v12);
        if ( Error >= 0 )
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (__int64)&v15,
                    (__int64)v12);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      }
      if ( Error >= 0 )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  &v15,
                  (char *)L";",
                  1uLL);
        if ( Error >= 0 )
        {
          v4 = PowerDeterminePlatformRoleEx(2LL);
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (__int64)&v15,
                    (__int64)off_1804925B0[v4]);
          if ( Error >= 0 )
          {
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      &v15,
                      (char *)L";",
                      1uLL);
            if ( Error >= 0 )
            {
              if ( (int)GetAppModelVersion(&v18) >= 0 )
              {
                v12 = 0LL;
                LODWORD(v10) = WORD1(v18);
                v13 = 0LL;
                v14 = 0LL;
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          &v12,
                          (size_t *)L"%hu.%hu.%hu",
                          HIWORD(v18),
                          WORD2(v18),
                          v10);
                if ( Error >= 0 )
                  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            (__int64)&v15,
                            (__int64)v12);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
              }
              if ( Error >= 0 )
              {
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          &v15,
                          (char *)L";",
                          1uLL);
                if ( Error >= 0 )
                {
                  deviceCount[0] = 0;
                  if ( GetPointerDevices(deviceCount, 0LL) )
                  {
                    Error = 0;
                    goto LABEL_36;
                  }
                  Error = ResultFromKnownLastError();
                  if ( Error >= 0 )
                  {
LABEL_36:
                    if ( !deviceCount[0] )
                    {
LABEL_50:
                      if ( Error >= 0 )
                      {
                        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                  &v15,
                                  (char *)L")",
                                  1uLL);
                        if ( Error >= 0 )
                        {
                          *a1 = v15;
                          v15 = 0LL;
                          v17 = 0LL;
                          v16 = 0LL;
                        }
                      }
                      goto LABEL_53;
                    }
                    v5 = 1080LL * deviceCount[0];
                    if ( !is_mul_ok(deviceCount[0], 0x438uLL) )
                      v5 = -1LL;
                    v6 = (POINTER_DEVICE_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
                    v7 = v6;
                    if ( !v6 )
                    {
                      Error = -2147024882;
LABEL_49:
                      operator delete(v7);
                      goto LABEL_50;
                    }
                    if ( GetPointerDevices(deviceCount, v6) )
                    {
                      Error = 0;
                    }
                    else
                    {
                      Error = ResultFromKnownLastError();
                      if ( Error < 0 )
                        goto LABEL_49;
                    }
                    v8 = 0;
                    if ( deviceCount[0] )
                    {
                      while ( v7[v8].pointerDeviceType != POINTER_DEVICE_TYPE_TOUCH )
                      {
                        if ( ++v8 >= deviceCount[0] )
                          goto LABEL_49;
                      }
                      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                &v15,
                                (size_t *)L"%s;",
                                L"Touch");
                    }
                    goto LABEL_49;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_53:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    goto LABEL_54;
  }
  return (unsigned int)Error;
}
