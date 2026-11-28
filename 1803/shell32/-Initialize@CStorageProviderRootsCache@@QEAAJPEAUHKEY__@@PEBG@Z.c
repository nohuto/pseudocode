/*
 * XREFs of ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x18004CF40
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B910 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x18004CB68 (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x18004D5E4 (-GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E1B0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180095AF4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 */

__int64 __fastcall CStorageProviderRootsCache::Initialize(LPVOID *this, HKEY a2, const unsigned __int16 *a3)
{
  char v5; // r12
  LSTATUS v6; // eax
  int HandlersFromStateRepoHelper; // edi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  wchar_t *v10; // rax
  void *v11; // rcx
  HKEY v12; // rcx
  void *v13; // rcx
  HKEY v14; // rcx
  int ValueW; // eax
  LSTATUS v16; // eax
  bool v17; // sf
  LSTATUS v18; // eax
  bool v19; // sf
  unsigned __int64 v20; // rbx
  char *v21; // rcx
  unsigned __int64 v22; // rdx
  signed __int64 v23; // r9
  __int16 v24; // ax
  char *v25; // rax
  int v26; // eax
  LSTATUS v27; // eax
  bool v28; // sf
  LSTATUS v29; // eax
  bool v30; // sf
  LSTATUS v31; // eax
  bool v32; // sf
  LSTATUS v33; // eax
  bool v34; // sf
  LSTATUS v35; // eax
  bool v36; // sf
  char v37; // r14
  void *v38; // r12
  DWORD LastError; // ebx
  void *v41; // rcx
  LPVOID v42; // rbx
  unsigned int *pvData; // [rsp+28h] [rbp-D8h]
  unsigned int *pvDataa; // [rsp+28h] [rbp-D8h]
  unsigned int *pvDatab; // [rsp+28h] [rbp-D8h]
  LPVOID *p_pv; // [rsp+40h] [rbp-C0h]
  void *v47; // [rsp+48h] [rbp-B8h] BYREF
  char v48; // [rsp+50h] [rbp-B0h]
  HKEY hkey; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  _WORD v52[40]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v53[56]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v54[2088]; // [rsp+130h] [rbp+30h] BYREF

  pcbData = 0;
  v5 = 0;
  v6 = RegOpenKeyExW(a2, a3, 0, 0x20119u, &hkey);
  HandlersFromStateRepoHelper = v6;
  if ( v6 > 0 )
    HandlersFromStateRepoHelper = (unsigned __int16)v6 | 0x80070000;
  if ( HandlersFromStateRepoHelper >= 0 )
  {
    if ( *this )
    {
      CoTaskMemFree(*this);
      *this = 0LL;
    }
    v8 = -1LL;
    this[1] = (LPVOID)-1LL;
    this[2] = (LPVOID)-1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = v8 + 1;
    *this = 0LL;
    if ( v8 + 1 < v8 )
    {
      HandlersFromStateRepoHelper = -2147024362;
    }
    else
    {
      *this = 0LL;
      if ( !is_mul_ok(v9, 2uLL) )
      {
        HandlersFromStateRepoHelper = -2147024362;
        goto LABEL_12;
      }
      v10 = (wchar_t *)CoTaskMemAlloc(2 * v9);
      *this = v10;
      if ( v10 )
      {
        HandlersFromStateRepoHelper = 0;
        StringCchCopyNExW(v10, v8 + 1, a3, v8, 0LL, 0LL, 0x300u);
LABEL_12:
        if ( HandlersFromStateRepoHelper < 0 )
          goto LABEL_84;
        v11 = this[3];
        if ( v11 )
        {
          CoTaskMemFree(v11);
          this[3] = 0LL;
        }
        v12 = hkey;
        this[4] = (LPVOID)-1LL;
        this[5] = (LPVOID)-1LL;
        HandlersFromStateRepoHelper = SHRegAllocData(v12, 0LL, L"DisplayNameResource", 268435462, this + 3, pvData);
        if ( HandlersFromStateRepoHelper < 0 )
          goto LABEL_84;
        v13 = this[6];
        if ( v13 )
        {
          CoTaskMemFree(v13);
          this[6] = 0LL;
        }
        v14 = hkey;
        this[7] = (LPVOID)-1LL;
        this[8] = (LPVOID)-1LL;
        HandlersFromStateRepoHelper = SHRegAllocData(v14, 0LL, L"IconResource", 268435462, this + 6, pvDataa);
        if ( HandlersFromStateRepoHelper < 0 )
          goto LABEL_84;
        pcbData = 4;
        RegGetValueW(hkey, 0LL, L"Flags", 0x10u, 0LL, this + 32, &pcbData);
        pcbData = 78;
        ValueW = RegGetValueW(hkey, 0LL, L"Handler", 2u, 0LL, v52, &pcbData);
        if ( ValueW )
        {
          v52[0] = 0;
          if ( ValueW > 0 )
            ValueW = (unsigned __int16)ValueW | 0x80070000;
        }
        if ( ValueW >= 0 )
        {
          if ( (unsigned int)GUIDFromStringW(v52, this + 18) )
          {
            HandlersFromStateRepoHelper = 0;
            goto LABEL_23;
          }
          HandlersFromStateRepoHelper = -2147023266;
        }
        if ( HandlersFromStateRepoHelper < 0 )
          goto LABEL_70;
LABEL_23:
        pcbData = 78;
        v16 = RegGetValueW(hkey, 0LL, L"BannerNotificationHandler", 2u, 0LL, v52, &pcbData);
        v17 = v16 < 0;
        if ( v16 )
        {
          v52[0] = 0;
          if ( v16 > 0 )
            v17 = 1;
        }
        if ( !v17 )
        {
          if ( (unsigned int)GUIDFromStringW(v52, this + 20) )
          {
            HandlersFromStateRepoHelper = 0;
            goto LABEL_27;
          }
          HandlersFromStateRepoHelper = -2147023266;
        }
        if ( HandlersFromStateRepoHelper < 0 )
          goto LABEL_70;
LABEL_27:
        pcbData = 100;
        v18 = RegGetValueW(hkey, 0LL, L"ProtectionMode", 2u, 0LL, v53, &pcbData);
        v19 = v18 < 0;
        if ( v18 )
        {
          v53[0] = 0;
          if ( v18 > 0 )
            v19 = 1;
        }
        if ( !v19 )
        {
          v20 = -1LL;
          do
            ++v20;
          while ( v53[v20] );
          HandlersFromStateRepoHelper = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                          this + 9,
                                          v20);
          if ( HandlersFromStateRepoHelper >= 0 )
          {
            v21 = (char *)this[9];
            v22 = v20 + 1;
            if ( v20 > 0x7FFFFFFE )
            {
              if ( v20 != -1LL )
                *(_WORD *)v21 = 0;
            }
            else
            {
              v23 = (char *)v53 - v21;
              do
              {
                if ( v22 == 1 )
                  break;
                v24 = *(_WORD *)&v21[v23];
                if ( !v24 )
                  break;
                *(_WORD *)v21 = v24;
                v21 += 2;
                --v22;
              }
              while ( v22 );
              v25 = v21 - 2;
              if ( v22 )
                v25 = v21;
              *(_WORD *)v25 = 0;
            }
            this[10] = (LPVOID)v20;
          }
        }
        if ( HandlersFromStateRepoHelper < 0 )
          goto LABEL_70;
        pcbData = 78;
        v26 = RegGetValueW(hkey, 0LL, L"CustomStateHandler", 2u, 0LL, v52, &pcbData);
        if ( v26 )
        {
          v52[0] = 0;
          if ( v26 > 0 )
            v26 = (unsigned __int16)v26 | 0x80070000;
        }
        if ( v26 >= 0 )
        {
          if ( (unsigned int)GUIDFromStringW(v52, this + 22) )
          {
            HandlersFromStateRepoHelper = 0;
            goto LABEL_46;
          }
          HandlersFromStateRepoHelper = -2147023266;
        }
        if ( HandlersFromStateRepoHelper < 0 )
          goto LABEL_70;
LABEL_46:
        pcbData = 78;
        v27 = RegGetValueW(hkey, 0LL, L"ThumbnailProvider", 2u, 0LL, v52, &pcbData);
        v28 = v27 < 0;
        if ( v27 )
        {
          v52[0] = 0;
          if ( v27 > 0 )
            v28 = 1;
        }
        if ( !v28 )
        {
          if ( (unsigned int)GUIDFromStringW(v52, this + 24) )
          {
            HandlersFromStateRepoHelper = 0;
            goto LABEL_50;
          }
          HandlersFromStateRepoHelper = -2147023266;
        }
        if ( HandlersFromStateRepoHelper < 0 )
          goto LABEL_70;
LABEL_50:
        pcbData = 78;
        v29 = RegGetValueW(hkey, 0LL, L"ExtendedPropertiesHandler", 2u, 0LL, v52, &pcbData);
        v30 = v29 < 0;
        if ( v29 )
        {
          v52[0] = 0;
          if ( v29 > 0 )
            v30 = 1;
        }
        if ( !v30 )
        {
          if ( (unsigned int)GUIDFromStringW(v52, this + 26) )
          {
            HandlersFromStateRepoHelper = 0;
            goto LABEL_55;
          }
          HandlersFromStateRepoHelper = -2147023266;
        }
        if ( HandlersFromStateRepoHelper < 0 )
          goto LABEL_70;
LABEL_55:
        pcbData = 78;
        v31 = RegGetValueW(hkey, 0LL, L"UriHandler", 2u, 0LL, v52, &pcbData);
        v32 = v31 < 0;
        if ( v31 )
        {
          v52[0] = 0;
          if ( v31 > 0 )
            v32 = 1;
        }
        if ( !v32 )
        {
          if ( (unsigned int)GUIDFromStringW(v52, this + 28) )
          {
            HandlersFromStateRepoHelper = 0;
LABEL_60:
            pcbData = 78;
            v33 = RegGetValueW(hkey, 0LL, L"NamespaceCLSID", 2u, 0LL, v52, &pcbData);
            v34 = v33 < 0;
            if ( v33 )
            {
              v52[0] = 0;
              if ( v33 > 0 )
                v34 = 1;
            }
            if ( !v34 )
            {
              if ( (unsigned int)GUIDFromStringW(v52, this + 30) )
              {
                HandlersFromStateRepoHelper = 0;
LABEL_65:
                pcbData = 4168;
                v35 = RegGetValueW(hkey, 0LL, L"RecycleBinUrl", 2u, 0LL, v54, &pcbData);
                v36 = v35 < 0;
                if ( v35 )
                {
                  v54[0] = 0;
                  if ( v35 > 0 )
                    v36 = 1;
                }
                if ( !v36 )
                  HandlersFromStateRepoHelper = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                  this + 12,
                                                  (__int64)v54,
                                                  0xFFFFFFFFFFFFFFFFuLL);
                goto LABEL_70;
              }
              HandlersFromStateRepoHelper = -2147023266;
            }
            if ( HandlersFromStateRepoHelper >= 0 )
              goto LABEL_65;
LABEL_70:
            pv = 0LL;
            if ( HandlersFromStateRepoHelper < 0
              || (p_pv = &pv,
                  v47 = 0LL,
                  v5 = 1,
                  v48 = 1,
                  v37 = 1,
                  SHRegAllocData(hkey, 0LL, L"AUMID", 2, &v47, pvDatab) < 0) )
            {
              v37 = 0;
            }
            if ( (v5 & 1) != 0 && v48 )
            {
              v38 = *p_pv;
              if ( *p_pv )
              {
                LastError = GetLastError();
                CoTaskMemFree(v38);
                SetLastError(LastError);
              }
              *p_pv = v47;
            }
            if ( v37 )
            {
              v41 = this[15];
              v42 = pv;
              pv = 0LL;
              if ( v41 )
                CoTaskMemFree(v41);
              this[15] = v42;
              this[17] = (LPVOID)-1LL;
              this[16] = (LPVOID)-1LL;
            }
            if ( HandlersFromStateRepoHelper >= 0 )
            {
              HandlersFromStateRepoHelper = CStorageProviderRootsCache::GetHandlersFromStateRepoHelper((CStorageProviderRootsCache *)this);
              if ( HandlersFromStateRepoHelper >= 0 )
                HandlersFromStateRepoHelper = CStorageProviderRootsCache::_InitializeUserRoots(
                                                (CStorageProviderRootsCache *)this,
                                                hkey);
            }
            if ( pv )
              CoTaskMemFree(pv);
            goto LABEL_84;
          }
          HandlersFromStateRepoHelper = -2147023266;
        }
        if ( HandlersFromStateRepoHelper < 0 )
          goto LABEL_70;
        goto LABEL_60;
      }
      HandlersFromStateRepoHelper = -2147024882;
    }
LABEL_84:
    RegCloseKey(hkey);
  }
  return (unsigned int)HandlersFromStateRepoHelper;
}
