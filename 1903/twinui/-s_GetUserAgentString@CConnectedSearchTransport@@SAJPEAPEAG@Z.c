/*
 * XREFs of ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801C1070
 * Callers:
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AD280 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801BFE3C (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18002C31C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180120D20 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180127C18 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     UrlEncode @ 0x1804158B8 (UrlEncode.c)
 */

__int64 __fastcall CConnectedSearchTransport::s_GetUserAgentString(wchar_t **ppszUserAgentString)
{
  int Error; // edi
  int v3; // eax
  unsigned __int64 cchStringData; // rbx
  _WORD *v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  _WORD *v8; // rdx
  __int64 v9; // r8
  __int16 v10; // r9
  int v11; // eax
  __int64 v12; // r8
  __int16 v13; // r9
  int v14; // eax
  __int64 v15; // r8
  __int16 v16; // r9
  int v17; // eax
  unsigned __int64 v18; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **v19; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **v20; // rbx
  unsigned int v21; // edx
  __int64 v23; // [rsp+28h] [rbp-E0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppModelVersion; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUserAgent; // [rsp+70h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProcessorArchitecture; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 appModelVersion; // [rsp+A0h] [rbp-68h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProductName; // [rsp+A8h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszManufacturer; // [rsp+C0h] [rbp-48h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+D8h] [rbp-30h] BYREF
  _OSVERSIONINFOEXW osvi; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int16 v32; // [rsp+22Ch] [rbp+124h]
  unsigned __int16 v33; // [rsp+22Eh] [rbp+126h]

  osvi.dwMinorVersion = 284;
  *ppszUserAgentString = 0LL;
  if ( GetVersionExW((LPOSVERSIONINFOW)&osvi.dwMinorVersion) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    GetSystemInfo((LPSYSTEM_INFO)&SystemInfo.lpMinimumApplicationAddress);
    spszProcessorArchitecture._cchStringData = 0LL;
    spszProcessorArchitecture._cchStringDataCapacity = 0LL;
    appModelVersion = 0LL;
    if ( LOWORD(SystemInfo.lpMinimumApplicationAddress) )
    {
      if ( LOWORD(SystemInfo.lpMinimumApplicationAddress) == 5 )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProcessorArchitecture._cchStringData,
                3uLL);
        cchStringData = spszProcessorArchitecture._cchStringData;
        Error = v11;
        if ( v11 < 0 )
          goto LABEL_28;
        v7 = 4LL;
        v8 = (_WORD *)spszProcessorArchitecture._cchStringData;
        do
        {
          v12 = v7 - 1;
          if ( v7 == 1 )
            break;
          v13 = *(_WORD *)((char *)v8 + (_QWORD)L"arm" - cchStringData);
          if ( !v13 )
            break;
          *v8 = v13;
          --v7;
          ++v8;
        }
        while ( v12 );
      }
      else
      {
        if ( LOWORD(SystemInfo.lpMinimumApplicationAddress) != 9 )
        {
          v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProcessorArchitecture._cchStringData,
                 0LL);
          cchStringData = spszProcessorArchitecture._cchStringData;
          Error = v3;
          if ( v3 < 0 )
            goto LABEL_28;
          spszProcessorArchitecture._cchStringDataCapacity = 0LL;
          v5 = (_WORD *)spszProcessorArchitecture._cchStringData;
          goto LABEL_27;
        }
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProcessorArchitecture._cchStringData,
               3uLL);
        cchStringData = spszProcessorArchitecture._cchStringData;
        Error = v6;
        if ( v6 < 0 )
          goto LABEL_28;
        v7 = 4LL;
        v8 = (_WORD *)spszProcessorArchitecture._cchStringData;
        do
        {
          v9 = v7 - 1;
          if ( v7 == 1 )
            break;
          v10 = *(_WORD *)((char *)v8 + (_QWORD)L"x64" - cchStringData);
          if ( !v10 )
            break;
          *v8 = v10;
          --v7;
          ++v8;
        }
        while ( v9 );
      }
    }
    else
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProcessorArchitecture._cchStringData,
              3uLL);
      cchStringData = spszProcessorArchitecture._cchStringData;
      Error = v14;
      if ( v14 < 0 )
        goto LABEL_28;
      v7 = 4LL;
      v8 = (_WORD *)spszProcessorArchitecture._cchStringData;
      do
      {
        v15 = v7 - 1;
        if ( v7 == 1 )
          break;
        v16 = *(_WORD *)((char *)v8 + (_QWORD)L"x86" - cchStringData);
        if ( !v16 )
          break;
        *v8 = v16;
        --v7;
        ++v8;
      }
      while ( v15 );
    }
    spszProcessorArchitecture._cchStringDataCapacity = 3LL;
    v5 = v8 - 1;
    if ( v7 )
      v5 = v8;
LABEL_27:
    *v5 = 0;
LABEL_28:
    if ( Error < 0 )
    {
LABEL_73:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProcessorArchitecture._cchStringData);
      return (unsigned int)Error;
    }
    InitOnceExecuteOnce(&g_InitOnce, InitClientRevisionNumber, 0LL, 0LL);
    spszUserAgent._cchStringData = 0LL;
    spszUserAgent._cchStringDataCapacity = 0LL;
    spszProcessorArchitecture._pszStringData = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
              (wchar_t *)L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
              osvi.dwBuildNumber,
              osvi.dwPlatformId,
              v32,
              v33,
              *(_DWORD *)osvi.szCSDVersion,
              g_clientRevisionNumber,
              cchStringData);
    if ( Error < 0 )
    {
LABEL_72:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData);
      goto LABEL_73;
    }
    spszManufacturer._cchStringData = 0LL;
    spszManufacturer._cchStringDataCapacity = 0LL;
    *(_QWORD *)&SystemInfo.dwOemId = 0LL;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszManufacturer._cchStringData,
                HKEY_LOCAL_MACHINE,
                L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                L"SystemManufacturer") >= 0 )
    {
      spszAppModelVersion._cchStringData = 0LL;
      spszAppModelVersion._cchStringDataCapacity = 0LL;
      spszUserAgent._pszStringData = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppModelVersion._cchStringData);
      spszAppModelVersion._cchStringDataCapacity = -1LL;
      spszUserAgent._pszStringData = (wchar_t *)-1LL;
      Error = UrlEncode(
                (const wchar_t *)spszManufacturer._cchStringData,
                (wchar_t **)&spszAppModelVersion._cchStringData);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
                  (const wchar_t *)spszAppModelVersion._cchStringData);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppModelVersion._cchStringData);
    }
    if ( Error >= 0 )
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
                L";",
                1uLL);
    spszProductName._cchStringData = 0LL;
    spszProductName._cchStringDataCapacity = 0LL;
    spszManufacturer._pszStringData = 0LL;
    if ( Error >= 0 )
    {
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProductName._cchStringData,
                  HKEY_LOCAL_MACHINE,
                  L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                  L"SystemProductName") >= 0 )
      {
        spszAppModelVersion._cchStringData = 0LL;
        spszAppModelVersion._cchStringDataCapacity = 0LL;
        spszUserAgent._pszStringData = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppModelVersion._cchStringData);
        spszAppModelVersion._cchStringDataCapacity = -1LL;
        spszUserAgent._pszStringData = (wchar_t *)-1LL;
        Error = UrlEncode(
                  (const wchar_t *)spszProductName._cchStringData,
                  (wchar_t **)&spszAppModelVersion._cchStringData);
        if ( Error >= 0 )
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
                    (const wchar_t *)spszAppModelVersion._cchStringData);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppModelVersion._cchStringData);
      }
      if ( Error >= 0 )
      {
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
                  L";",
                  1uLL);
        if ( Error >= 0 )
        {
          v17 = PowerDeterminePlatformRoleEx(2LL);
          Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
                    c_pszFormFactor[v17]);
          if ( Error >= 0 )
          {
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
                      L";",
                      1uLL);
            if ( Error >= 0 )
            {
              if ( (int)GetAppModelVersion(&spszProductName) >= 0 )
              {
                spszAppModelVersion._cchStringData = 0LL;
                LODWORD(v23) = WORD1(spszProductName._pszStringData);
                spszAppModelVersion._cchStringDataCapacity = 0LL;
                spszUserAgent._pszStringData = 0LL;
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppModelVersion._cchStringData,
                          (wchar_t *)L"%hu.%hu.%hu",
                          (unsigned __int64)spszProductName._pszStringData >> 48,
                          WORD2(spszProductName._pszStringData),
                          v23);
                if ( Error >= 0 )
                  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
                            (const wchar_t *)spszAppModelVersion._cchStringData);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppModelVersion._cchStringData);
              }
              if ( Error >= 0 )
              {
                Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
                          L";",
                          1uLL);
                if ( Error >= 0 )
                {
                  LODWORD(spszAppModelVersion._pszStringData) = 0;
                  if ( GetPointerDevices((Windows::Devices::Input::IPointerDeviceStatics *)&spszAppModelVersion, 0LL) )
                  {
                    Error = 0;
                    goto LABEL_54;
                  }
                  Error = ResultFromKnownLastError();
                  if ( Error >= 0 )
                  {
LABEL_54:
                    if ( !LODWORD(spszAppModelVersion._pszStringData) )
                    {
LABEL_68:
                      if ( Error >= 0 )
                      {
                        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                  (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
                                  L")",
                                  1uLL);
                        if ( Error >= 0 )
                        {
                          *ppszUserAgentString = (wchar_t *)spszUserAgent._cchStringData;
                          spszUserAgent._cchStringData = 0LL;
                          spszProcessorArchitecture._pszStringData = 0LL;
                          spszUserAgent._cchStringDataCapacity = 0LL;
                        }
                      }
                      goto LABEL_71;
                    }
                    v18 = 1080LL * LODWORD(spszAppModelVersion._pszStringData);
                    if ( !is_mul_ok(LODWORD(spszAppModelVersion._pszStringData), 0x438uLL) )
                      v18 = -1LL;
                    v19 = (Windows::Foundation::Collections::IVectorView<Windows::Devices::Input::PointerDevice *> **)operator new[](v18, &std::nothrow);
                    v20 = v19;
                    if ( !v19 )
                    {
                      Error = -2147024882;
LABEL_67:
                      operator delete(v20);
                      goto LABEL_68;
                    }
                    if ( GetPointerDevices((Windows::Devices::Input::IPointerDeviceStatics *)&spszAppModelVersion, v19) )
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
                    if ( LODWORD(spszAppModelVersion._pszStringData) )
                    {
                      while ( LODWORD(v20[135 * v21 + 2]) != 3 )
                      {
                        if ( ++v21 >= LODWORD(spszAppModelVersion._pszStringData) )
                          goto LABEL_67;
                      }
                      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUserAgent._cchStringData,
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
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProductName._cchStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszManufacturer._cchStringData);
    goto LABEL_72;
  }
  return (unsigned int)Error;
}
