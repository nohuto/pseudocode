/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1802038B4
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F1F10 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x180202784 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006180C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_18006180C.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18015F4F8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18016F1A8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     UrlEncode @ 0x180473DFC (UrlEncode.c)
 */

HRESULT __fastcall CConnectedSearchTransport::s_GetUserAgentString(wchar_t **ppszUserAgentString)
{
  HRESULT result; // eax
  wchar_t *v3; // rsi
  int Error; // edi
  wchar_t *v5; // rax
  wchar_t *v6; // rcx
  bool v7; // zf
  __int64 v8; // rbx
  wchar_t *v9; // rax
  char *v10; // rax
  __int64 v11; // rdx
  wchar_t v12; // r8
  wchar_t *v13; // rax
  char *v14; // rax
  __int64 v15; // rdx
  wchar_t v16; // r8
  wchar_t *v17; // rax
  char *v18; // rax
  __int64 v19; // rdx
  wchar_t v20; // r8
  wchar_t *v21; // rax
  int v22; // eax
  unsigned __int64 v23; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **v24; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **v25; // rbx
  unsigned int v26; // edx
  __int64 v27; // [rsp+20h] [rbp-E0h]
  Windows::Devices::Input::IPointerDeviceStatics ucDeviceCount; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppModelVersion; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUserAgent; // [rsp+70h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProcessorArchitecture; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 appModelVersion; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProductName; // [rsp+A8h] [rbp-58h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszManufacturer; // [rsp+C0h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+D8h] [rbp-28h] BYREF
  _OSVERSIONINFOEXW osvi; // [rsp+110h] [rbp+10h] BYREF

  osvi.dwOSVersionInfoSize = 284;
  *ppszUserAgentString = 0LL;
  if ( GetVersionExW((LPOSVERSIONINFOW)&osvi) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    GetSystemInfo(&SystemInfo);
    v3 = 0LL;
    memset(&spszProcessorArchitecture, 0, sizeof(spszProcessorArchitecture));
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v8 = 4LL;
        if ( !is_mul_ok(4uLL, 2uLL) )
          goto LABEL_34;
        Error = 0;
        v13 = (wchar_t *)CoTaskMemAlloc(8uLL);
        v6 = v13;
        if ( !v13 )
          goto LABEL_33;
        v3 = v13;
        spszProcessorArchitecture._pszStringData = v13;
        *v13 = 0;
        v14 = (char *)((char *)L"arm" - (char *)v13);
        spszProcessorArchitecture._cchStringDataCapacity = 4LL;
        do
        {
          v15 = v8 - 1;
          if ( v8 == 1 )
            break;
          v16 = *(_WORD *)&v14[(_QWORD)v6];
          if ( !v16 )
            break;
          *v6 = v16;
          --v8;
          ++v6;
        }
        while ( v15 );
      }
      else
      {
        if ( SystemInfo.wProcessorArchitecture != 9 )
        {
          if ( is_mul_ok(1uLL, 2uLL) )
          {
            Error = 0;
            v5 = (wchar_t *)CoTaskMemAlloc(2uLL);
            v6 = v5;
            if ( v5 )
            {
              v3 = v5;
              spszProcessorArchitecture._pszStringData = v5;
              *v5 = 0;
              spszProcessorArchitecture._cchStringDataCapacity = 1LL;
              v7 = 0;
              spszProcessorArchitecture._cchStringData = 0LL;
LABEL_30:
              v21 = v6 - 1;
              if ( !v7 )
                v21 = v6;
              *v21 = 0;
LABEL_35:
              if ( Error < 0 )
              {
LABEL_80:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProcessorArchitecture);
                return Error;
              }
              InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0LL, 0LL);
              memset(&spszUserAgent, 0, sizeof(spszUserAgent));
              Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                        &spszUserAgent,
                        L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
                        osvi.dwMajorVersion,
                        osvi.dwMinorVersion,
                        osvi.wServicePackMajor,
                        osvi.wServicePackMinor,
                        osvi.dwBuildNumber,
                        g_clientRevisionNumber,
                        v3);
              if ( Error < 0 )
              {
LABEL_79:
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserAgent);
                goto LABEL_80;
              }
              memset(&spszManufacturer, 0, sizeof(spszManufacturer));
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          &spszManufacturer,
                          HKEY_LOCAL_MACHINE,
                          L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                          L"SystemManufacturer") >= 0 )
              {
                memset(&spszAppModelVersion, 0, sizeof(spszAppModelVersion));
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppModelVersion);
                spszAppModelVersion._cchStringData = -1LL;
                spszAppModelVersion._cchStringDataCapacity = -1LL;
                Error = UrlEncode(spszManufacturer._pszStringData, &spszAppModelVersion._pszStringData);
                if ( Error >= 0 )
                  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            &spszUserAgent,
                            spszAppModelVersion._pszStringData);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppModelVersion);
              }
              if ( Error >= 0 )
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          &spszUserAgent,
                          L";",
                          1uLL);
              memset(&spszProductName, 0, sizeof(spszProductName));
              if ( Error >= 0 )
              {
                if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                            &spszProductName,
                            HKEY_LOCAL_MACHINE,
                            L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                            L"SystemProductName") >= 0 )
                {
                  memset(&spszAppModelVersion, 0, sizeof(spszAppModelVersion));
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppModelVersion);
                  spszAppModelVersion._cchStringData = -1LL;
                  spszAppModelVersion._cchStringDataCapacity = -1LL;
                  Error = UrlEncode(spszProductName._pszStringData, &spszAppModelVersion._pszStringData);
                  if ( Error >= 0 )
                    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                              &spszUserAgent,
                              spszAppModelVersion._pszStringData);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppModelVersion);
                }
                if ( Error >= 0 )
                {
                  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                            &spszUserAgent,
                            L";",
                            1uLL);
                  if ( Error >= 0 )
                  {
                    v22 = PowerDeterminePlatformRoleEx(2LL);
                    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                              &spszUserAgent,
                              c_pszFormFactor[v22]);
                    if ( Error >= 0 )
                    {
                      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                &spszUserAgent,
                                L";",
                                1uLL);
                      if ( Error >= 0 )
                      {
                        if ( (int)GetAppModelVersion(&appModelVersion) >= 0 )
                        {
                          memset(&spszAppModelVersion, 0, sizeof(spszAppModelVersion));
                          LODWORD(v27) = WORD1(appModelVersion);
                          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                    &spszAppModelVersion,
                                    L"%hu.%hu.%hu",
                                    HIWORD(appModelVersion),
                                    WORD2(appModelVersion),
                                    v27);
                          if ( Error >= 0 )
                            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                      &spszUserAgent,
                                      spszAppModelVersion._pszStringData);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppModelVersion);
                        }
                        if ( Error >= 0 )
                        {
                          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                    &spszUserAgent,
                                    L";",
                                    1uLL);
                          if ( Error >= 0 )
                          {
                            LODWORD(ucDeviceCount.__vftable) = 0;
                            if ( GetPointerDevices(&ucDeviceCount, 0LL) )
                            {
                              Error = 0;
                              goto LABEL_61;
                            }
                            Error = ResultFromKnownLastError();
                            if ( Error >= 0 )
                            {
LABEL_61:
                              if ( !LODWORD(ucDeviceCount.__vftable) )
                                goto LABEL_75;
                              v23 = 1080LL * LODWORD(ucDeviceCount.__vftable);
                              if ( !is_mul_ok(LODWORD(ucDeviceCount.__vftable), 0x438uLL) )
                                v23 = -1LL;
                              v24 = (Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **)operator new[](v23, &std::nothrow);
                              v25 = v24;
                              if ( !v24 )
                              {
                                Error = -2147024882;
LABEL_74:
                                operator delete(v25);
LABEL_75:
                                if ( Error >= 0 )
                                {
                                  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                            &spszUserAgent,
                                            L")",
                                            1uLL);
                                  if ( Error >= 0 )
                                  {
                                    *ppszUserAgentString = spszUserAgent._pszStringData;
                                    memset(&spszUserAgent, 0, sizeof(spszUserAgent));
                                  }
                                }
                                goto LABEL_78;
                              }
                              if ( GetPointerDevices(&ucDeviceCount, v24) )
                              {
                                Error = 0;
                              }
                              else
                              {
                                Error = ResultFromKnownLastError();
                                if ( Error < 0 )
                                  goto LABEL_74;
                              }
                              v26 = 0;
                              if ( LODWORD(ucDeviceCount.__vftable) )
                              {
                                while ( LODWORD(v25[135 * v26 + 2]) != 3 )
                                {
                                  if ( ++v26 >= LODWORD(ucDeviceCount.__vftable) )
                                    goto LABEL_74;
                                }
                                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                          &spszUserAgent,
                                          L"%s;",
                                          L"Touch");
                              }
                              goto LABEL_74;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
LABEL_78:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProductName);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszManufacturer);
              goto LABEL_79;
            }
LABEL_33:
            Error = -2147024882;
            goto LABEL_35;
          }
LABEL_34:
          Error = -2147024362;
          goto LABEL_35;
        }
        v8 = 4LL;
        if ( !is_mul_ok(4uLL, 2uLL) )
          goto LABEL_34;
        Error = 0;
        v9 = (wchar_t *)CoTaskMemAlloc(8uLL);
        v6 = v9;
        if ( !v9 )
          goto LABEL_33;
        v3 = v9;
        spszProcessorArchitecture._pszStringData = v9;
        *v9 = 0;
        v10 = (char *)((char *)L"x64" - (char *)v9);
        spszProcessorArchitecture._cchStringDataCapacity = 4LL;
        do
        {
          v11 = v8 - 1;
          if ( v8 == 1 )
            break;
          v12 = *(_WORD *)&v10[(_QWORD)v6];
          if ( !v12 )
            break;
          *v6 = v12;
          --v8;
          ++v6;
        }
        while ( v11 );
      }
    }
    else
    {
      v8 = 4LL;
      if ( !is_mul_ok(4uLL, 2uLL) )
        goto LABEL_34;
      Error = 0;
      v17 = (wchar_t *)CoTaskMemAlloc(8uLL);
      v6 = v17;
      if ( !v17 )
        goto LABEL_33;
      v3 = v17;
      spszProcessorArchitecture._pszStringData = v17;
      *v17 = 0;
      v18 = (char *)((char *)L"x86" - (char *)v17);
      spszProcessorArchitecture._cchStringDataCapacity = 4LL;
      do
      {
        v19 = v8 - 1;
        if ( v8 == 1 )
          break;
        v20 = *(_WORD *)&v18[(_QWORD)v6];
        if ( !v20 )
          break;
        *v6 = v20;
        --v8;
        ++v6;
      }
      while ( v19 );
    }
    v7 = v8 == 0;
    spszProcessorArchitecture._cchStringData = 3LL;
    goto LABEL_30;
  }
  return result;
}
