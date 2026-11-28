/*
 * XREFs of ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@11111K@Z @ 0x1803DDD14
 * Callers:
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DE40C (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802548A8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180255E74 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D91EC (-GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ.c)
 *     ?SetHandler@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@@Z @ 0x1803DD564 (-SetHandler@@YAJPEAUHKEY__@@PEBGAEBU_GUID@@@Z.c)
 *     SetOptionalValue @ 0x1803DD794 (SetOptionalValue.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180529B10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     SHRegSetExpandStringW @ 0x18052BFD4 (SHRegSetExpandStringW.c)
 */

__int64 __fastcall CStorageProviderRootsCache::SetStorageProviderInfo(
        LPVOID *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        HKEY a6,
        struct _GUID *a7,
        const struct _GUID *a8,
        const struct _GUID *a9,
        const struct _GUID *a10,
        const struct _GUID *a11,
        const struct _GUID *a12,
        int a13)
{
  const WCHAR *v15; // rdx
  unsigned int v18; // edi
  const WCHAR *v19; // r13
  LPVOID *v20; // r13
  const WCHAR *v21; // rsi
  LPVOID *v22; // r14
  const WCHAR *v23; // rsi
  LPVOID *v24; // r13
  const WCHAR *v25; // rsi
  char *v26; // rax
  char *v27; // rax
  char *v28; // rax
  char *v29; // rax
  char *v30; // rax
  char *v31; // rax
  HKEY v32; // r15
  LPVOID *v33; // r14
  const WCHAR *v34; // rsi
  BYTE **v35; // r15
  unsigned __int16 **v36; // rdx
  __int64 v37; // rdx
  int HandlersFromStateRepoHelper; // eax
  unsigned int v39; // esi
  int v41; // eax
  unsigned int v42; // ebx
  unsigned int v43; // eax
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rdx
  int v48; // eax
  unsigned __int64 v49; // r9
  _QWORD *v50; // [rsp+78h] [rbp-88h]
  _QWORD *v51; // [rsp+80h] [rbp-80h]
  HKEY hKey; // [rsp+88h] [rbp-78h] BYREF
  struct _GUID *v53; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v15 = *(const WCHAR **)a2;
  v53 = a7;
  v18 = 1;
  hKey = a6;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this,
         v15,
         -1) != 2 )
  {
    v19 = *(const WCHAR **)a2;
    v18 = 0;
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    if ( *this )
      CoTaskMemFree(*this);
    *this = (LPVOID)v19;
    this[2] = (LPVOID)-1LL;
    this[1] = (LPVOID)-1LL;
  }
  v20 = this + 3;
  v50 = this + 3;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this + 3,
         *(const WCHAR **)a3,
         -1) != 2 )
  {
    v21 = *(const WCHAR **)a3;
    *(_QWORD *)a3 = 0LL;
    v18 = 0;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    if ( *v20 )
      CoTaskMemFree(*v20);
    *v20 = (LPVOID)v21;
    this[5] = (LPVOID)-1LL;
    this[4] = (LPVOID)-1LL;
  }
  v22 = this + 6;
  v51 = this + 6;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this + 6,
         *(const WCHAR **)a4,
         -1) != 2 )
  {
    v23 = *(const WCHAR **)a4;
    *(_QWORD *)a4 = 0LL;
    v18 = 0;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    if ( *v22 )
      CoTaskMemFree(*v22);
    *v22 = (LPVOID)v23;
    this[8] = (LPVOID)-1LL;
    this[7] = (LPVOID)-1LL;
  }
  v24 = this + 9;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this + 9,
         *(const WCHAR **)a5,
         -1) != 2 )
  {
    v25 = *(const WCHAR **)a5;
    v18 = 0;
    *(_QWORD *)a5 = 0LL;
    *(_QWORD *)(a5 + 16) = 0LL;
    *(_QWORD *)(a5 + 8) = 0LL;
    if ( *v24 )
      CoTaskMemFree(*v24);
    *v24 = (LPVOID)v25;
    this[11] = (LPVOID)-1LL;
    this[10] = (LPVOID)-1LL;
  }
  v26 = (char *)this[18] - *(_QWORD *)&v53->Data1;
  if ( !v26 )
    v26 = (char *)this[19] - *(_QWORD *)v53->Data4;
  if ( v26 )
  {
    v18 = 0;
    *((struct _GUID *)this + 9) = *v53;
  }
  v27 = (char *)this[20] - *(_QWORD *)&a8->Data1;
  if ( !v27 )
    v27 = (char *)this[21] - *(_QWORD *)a8->Data4;
  if ( v27 )
  {
    v18 = 0;
    *((struct _GUID *)this + 10) = *a8;
  }
  v28 = (char *)this[22] - *(_QWORD *)&a9->Data1;
  if ( !v28 )
    v28 = (char *)this[23] - *(_QWORD *)a9->Data4;
  if ( v28 )
  {
    v18 = 0;
    *((struct _GUID *)this + 11) = *a9;
  }
  v29 = (char *)this[24] - *(_QWORD *)&a10->Data1;
  if ( !v29 )
    v29 = (char *)this[25] - *(_QWORD *)a10->Data4;
  if ( v29 )
  {
    v18 = 0;
    *((struct _GUID *)this + 12) = *a10;
  }
  v30 = (char *)this[26] - *(_QWORD *)&a11->Data1;
  if ( !v30 )
    v30 = (char *)this[27] - *(_QWORD *)a11->Data4;
  if ( v30 )
  {
    v18 = 0;
    *((struct _GUID *)this + 13) = *a11;
  }
  v31 = (char *)this[28] - *(_QWORD *)&a12->Data1;
  if ( !v31 )
    v31 = (char *)this[29] - *(_QWORD *)a12->Data4;
  if ( v31 )
  {
    v18 = 0;
    *((struct _GUID *)this + 14) = *a12;
  }
  v32 = hKey;
  v33 = this + 12;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)this + 12,
         *(const WCHAR **)hKey,
         -1) != 2 )
  {
    v34 = *(const WCHAR **)hKey;
    *(_QWORD *)hKey = 0LL;
    v18 = 0;
    *((_QWORD *)v32 + 2) = 0LL;
    *((_QWORD *)v32 + 1) = 0LL;
    if ( *v33 )
      CoTaskMemFree(*v33);
    *v33 = (LPVOID)v34;
    this[14] = (LPVOID)-1LL;
    this[13] = (LPVOID)-1LL;
  }
  if ( *((_DWORD *)this + 64) != a13 )
  {
    v18 = 0;
    *((_DWORD *)this + 64) = a13;
  }
  if ( !v18 )
  {
    v35 = (BYTE **)(this + 15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 15));
    this[16] = (LPVOID)-1LL;
    this[17] = (LPVOID)-1LL;
    CallerIdentity::GetCallingProcessAppId((CallerIdentity *)(this + 15), v36);
    HandlersFromStateRepoHelper = CStorageProviderRootsCache::GetHandlersFromStateRepoHelper(
                                    (CStorageProviderRootsCache *)this,
                                    v37);
    v39 = HandlersFromStateRepoHelper;
    if ( HandlersFromStateRepoHelper < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1612LL,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)HandlersFromStateRepoHelper);
      return v39;
    }
    v41 = StringCchPrintfW(
            SubKey,
            260LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager\\%s",
            *this);
    v42 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1615LL,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v41);
      return v42;
    }
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v43 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0LL, 0, 0x2011Fu, 0LL, &hKey, 0LL);
    if ( v43 )
    {
      v42 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1618LL,
              (__int64)"shell\\shell32\\syncrootmanager.cpp",
              (const char *)v43);
      goto LABEL_83;
    }
    v44 = SetHandler(hKey, L"Handler", v53);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1620LL;
LABEL_81:
      v49 = (unsigned int)v44;
      goto LABEL_82;
    }
    v44 = SetHandler(hKey, L"BannerNotificationHandler", a8);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1621LL;
      goto LABEL_81;
    }
    v44 = SetHandler(hKey, L"CustomStateHandler", a9);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1622LL;
      goto LABEL_81;
    }
    v44 = SetHandler(hKey, L"ThumbnailProvider", a10);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1623LL;
      goto LABEL_81;
    }
    v44 = SetHandler(hKey, L"ExtendedPropertiesHandler", a11);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1624LL;
      goto LABEL_81;
    }
    v44 = SetHandler(hKey, L"UriHandler", a12);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1625LL;
      goto LABEL_81;
    }
    v44 = SHRegSetExpandStringW(hKey, v46, L"DisplayNameResource", *v50);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1627LL;
      goto LABEL_81;
    }
    v44 = SHRegSetExpandStringW(hKey, v47, L"IconResource", *v51);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1628LL;
      goto LABEL_81;
    }
    LODWORD(v53) = a13;
    v48 = _RegSetKeyValue(hKey, 0LL, L"Flags", 4u, (BYTE *)&v53, 4u);
    v42 = v48;
    if ( v48 > 0 )
      v42 = (unsigned __int16)v48 | 0x80070000;
    if ( (v42 & 0x80000000) != 0 )
    {
      v49 = v42;
      v45 = 1629LL;
LABEL_82:
      wil::details::in1diag3::Return_Hr(retaddr, v45, (__int64)"shell\\shell32\\syncrootmanager.cpp", (const char *)v49);
LABEL_83:
      if ( hKey )
        RegCloseKey(hKey);
      return v42;
    }
    v44 = SetOptionalValue(hKey, L"ProtectionMode", (BYTE *)*v24);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1631LL;
      goto LABEL_81;
    }
    v44 = SetOptionalValue(hKey, L"RecycleBinUrl", (BYTE *)*v33);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1632LL;
      goto LABEL_81;
    }
    v44 = SetOptionalValue(hKey, L"AUMID", *v35);
    v42 = v44;
    if ( v44 < 0 )
    {
      v45 = 1633LL;
      goto LABEL_81;
    }
    SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
    if ( hKey )
      RegCloseKey(hKey);
  }
  return v18;
}
