/*
 * XREFs of ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1803DA124
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180040F98 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800633F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18008F9F8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800978F4 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180118EF0 (_alloca_probe.c)
 *     ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x1803D8340 (-GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ.c)
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1803DE6E4 (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::Initialize(
        CStorageProviderRootsCache *this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  char v5; // r14
  LSTATUS v6; // eax
  int HandlersFromStateRepoHelper; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  HKEY v11; // rcx
  HKEY v12; // rcx
  __int64 v13; // rdx
  char v14; // si
  void *v15; // rcx
  LPVOID v16; // rsi
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  void **p_pv; // [rsp+30h] [rbp-D0h]
  void *v20; // [rsp+38h] [rbp-C8h] BYREF
  char v21; // [rsp+40h] [rbp-C0h]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v24[40]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v25[56]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v26[2088]; // [rsp+120h] [rbp+20h] BYREF

  LODWORD(hKey) = 0;
  v5 = 0;
  v6 = RegOpenKeyExW(a2, a3, 0, 0x20119u, &hKey);
  HandlersFromStateRepoHelper = v6;
  if ( v6 > 0 )
    HandlersFromStateRepoHelper = (unsigned __int16)v6 | 0x80070000;
  if ( HandlersFromStateRepoHelper >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
    *((_QWORD *)this + 1) = -1LL;
    v10 = -1LL;
    *((_QWORD *)this + 2) = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    HandlersFromStateRepoHelper = _AllocStringWorker<CTCoAllocPolicy>(
                                    v9,
                                    v8,
                                    a3,
                                    v10,
                                    (__int64)phkResult,
                                    (char **)this);
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_64;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
    v11 = hKey;
    *((_QWORD *)this + 4) = -1LL;
    *((_QWORD *)this + 5) = -1LL;
    HandlersFromStateRepoHelper = SHRegAllocData(v11, 0LL, L"DisplayNameResource", 0x10000006u, (void **)this + 3);
    if ( HandlersFromStateRepoHelper < 0
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48),
          v12 = hKey,
          *((_QWORD *)this + 7) = -1LL,
          *((_QWORD *)this + 8) = -1LL,
          HandlersFromStateRepoHelper = SHRegAllocData(v12, 0LL, L"IconResource", 0x10000006u, (void **)this + 6),
          HandlersFromStateRepoHelper < 0) )
    {
LABEL_64:
      RegCloseKey(hKey);
      return (unsigned int)HandlersFromStateRepoHelper;
    }
    SHRegGetDWORD(hKey, 0LL, L"Flags", (unsigned int *)this + 64);
    if ( SHRegGetStringEx(hKey, 0LL, L"Handler", 2u, v24, 0x27u) >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v24, (char *)this + 144) )
      {
        HandlersFromStateRepoHelper = 0;
        goto LABEL_14;
      }
      HandlersFromStateRepoHelper = -2147023266;
    }
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_49;
LABEL_14:
    if ( SHRegGetStringEx(hKey, 0LL, L"BannerNotificationHandler", 2u, v24, 0x27u) >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v24, (char *)this + 160) )
      {
        HandlersFromStateRepoHelper = 0;
        goto LABEL_19;
      }
      HandlersFromStateRepoHelper = -2147023266;
    }
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_49;
LABEL_19:
    if ( SHRegGetStringEx(hKey, 0LL, L"ProtectionMode", 2u, v25, 0x32u) >= 0 )
      HandlersFromStateRepoHelper = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                      (__int64)this + 72,
                                      (__int64)v25,
                                      0xFFFFFFFFFFFFFFFFuLL);
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_49;
    if ( SHRegGetStringEx(hKey, 0LL, L"CustomStateHandler", 2u, v24, 0x27u) >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v24, (char *)this + 176) )
      {
        HandlersFromStateRepoHelper = 0;
        goto LABEL_27;
      }
      HandlersFromStateRepoHelper = -2147023266;
    }
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_49;
LABEL_27:
    if ( SHRegGetStringEx(hKey, 0LL, L"ThumbnailProvider", 2u, v24, 0x27u) >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v24, (char *)this + 192) )
      {
        HandlersFromStateRepoHelper = 0;
        goto LABEL_32;
      }
      HandlersFromStateRepoHelper = -2147023266;
    }
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_49;
LABEL_32:
    if ( SHRegGetStringEx(hKey, 0LL, L"ExtendedPropertiesHandler", 2u, v24, 0x27u) >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v24, (char *)this + 208) )
      {
        HandlersFromStateRepoHelper = 0;
        goto LABEL_37;
      }
      HandlersFromStateRepoHelper = -2147023266;
    }
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_49;
LABEL_37:
    if ( SHRegGetStringEx(hKey, 0LL, L"UriHandler", 2u, v24, 0x27u) >= 0 )
    {
      if ( (unsigned int)GUIDFromStringW(v24, (char *)this + 224) )
      {
        HandlersFromStateRepoHelper = 0;
LABEL_42:
        if ( SHRegGetStringEx(hKey, 0LL, L"NamespaceCLSID", 2u, v24, 0x27u) >= 0 )
        {
          if ( (unsigned int)GUIDFromStringW(v24, (char *)this + 240) )
          {
            HandlersFromStateRepoHelper = 0;
            goto LABEL_47;
          }
          HandlersFromStateRepoHelper = -2147023266;
        }
        if ( HandlersFromStateRepoHelper >= 0 )
        {
LABEL_47:
          if ( SHRegGetStringEx(hKey, 0LL, L"RecycleBinUrl", 2u, v26, 0x824u) >= 0 )
            HandlersFromStateRepoHelper = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                            (__int64)this + 96,
                                            (__int64)v26,
                                            0xFFFFFFFFFFFFFFFFuLL);
        }
LABEL_49:
        pv = 0LL;
        if ( HandlersFromStateRepoHelper < 0
          || (p_pv = &pv, v20 = 0LL, v21 = 1, v5 = 1, v14 = 1, (int)SHRegAllocData(hKey, 0LL, L"AUMID", 2u, &v20) < 0) )
        {
          v14 = 0;
        }
        if ( (v5 & 1) != 0 && v21 )
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            p_pv,
            v20);
        if ( v14 )
        {
          v15 = (void *)*((_QWORD *)this + 15);
          v16 = pv;
          pv = 0LL;
          if ( v15 )
            CoTaskMemFree(v15);
          *((_QWORD *)this + 15) = v16;
          *((_QWORD *)this + 17) = -1LL;
          *((_QWORD *)this + 16) = -1LL;
        }
        if ( HandlersFromStateRepoHelper >= 0 )
        {
          HandlersFromStateRepoHelper = CStorageProviderRootsCache::GetHandlersFromStateRepoHelper(this, v13);
          if ( HandlersFromStateRepoHelper >= 0 )
            HandlersFromStateRepoHelper = CStorageProviderRootsCache::_InitializeUserRoots(this, hKey);
        }
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_64;
      }
      HandlersFromStateRepoHelper = -2147023266;
    }
    if ( HandlersFromStateRepoHelper < 0 )
      goto LABEL_49;
    goto LABEL_42;
  }
  return (unsigned int)HandlersFromStateRepoHelper;
}
