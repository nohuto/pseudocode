/*
 * XREFs of ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x1803D2350
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x1803CD300 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000677C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18005836B (CoTaskMemFree_0.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800E94E0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1803D28CC (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetRegisteredLockscreenApps(
        unsigned int a1,
        __int64 a2,
        char a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int *a6)
{
  unsigned int v8; // r14d
  __int64 v9; // r13
  void *v10; // r15
  int v11; // ebx
  void *v12; // rcx
  const wchar_t *v13; // rax
  DWORD v14; // edi
  LSTATUS v15; // eax
  _QWORD *v16; // rsi
  LSTATUS v17; // eax
  DWORD v18; // eax
  char v19; // r13
  LSTATUS v20; // eax
  __int64 v21; // rax
  unsigned __int64 v22; // r9
  LPVOID *v23; // rdi
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int v26; // [rsp+60h] [rbp-A0h] BYREF
  char v27; // [rsp+64h] [rbp-9Ch]
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cSubKeys; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcchName; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  HLOCAL hMem; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v34; // [rsp+90h] [rbp-70h]
  unsigned int *v35; // [rsp+98h] [rbp-68h]
  WCHAR pszName[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v27 = a3;
  *a4 = 0LL;
  v34 = a4;
  *a6 = 0;
  v35 = a6;
  if ( a1 == 1 )
  {
    v8 = 1;
  }
  else if ( a1 == 2 )
  {
    v8 = 7;
  }
  else
  {
    v8 = a1 == 16;
  }
  v9 = v8;
  v10 = 0LL;
  v32 = v8;
  if ( !a5 )
  {
    v32 = v8;
    goto LABEL_12;
  }
  *a5 = 0LL;
  pv = 0LL;
  if ( is_mul_ok(v8, 8uLL) )
  {
    v11 = CTCoAllocPolicy::Alloc(a6, 1, 8LL * v8, &pv);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v10 = pv;
LABEL_12:
    v11 = ValidateParams(a1, a2, &hMem);
    if ( v11 < 0 )
    {
LABEL_70:
      CoTaskMemFree_0(v10);
      return (unsigned int)v11;
    }
    pv = 0LL;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      v11 = -2147024362;
LABEL_69:
      LocalFree(hMem);
      goto LABEL_70;
    }
    v11 = CTCoAllocPolicy::Alloc(v12, 1, 8LL * v8, &pv);
    if ( v11 < 0 )
      goto LABEL_69;
    if ( a1 == 1 )
    {
      v13 = (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a1 == 2 )
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a1 != 16 )
        v13 = L"BadKey";
    }
    v14 = 0;
    v11 = StringCchPrintfW((wchar_t *)SubKey, 260LL, L"%s\\%s", hMem, v13);
    if ( v11 >= 0 )
    {
      v15 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
      v11 = v15;
      if ( v15 > 0 )
        v11 = (unsigned __int16)v15 | 0x80070000;
      v16 = pv;
      if ( v11 < 0 )
      {
        if ( v11 == -2147024894 )
          v11 = 0;
      }
      else
      {
        v17 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        v11 = v17;
        if ( v17 > 0 )
          v11 = (unsigned __int16)v17 | 0x80070000;
        if ( v11 >= 0 )
        {
          v18 = cSubKeys;
          if ( cSubKeys )
          {
            v19 = v27;
            while ( 1 )
            {
              if ( v14 >= v18 || v14 >= v8 )
              {
LABEL_54:
                v9 = v32;
                goto LABEL_55;
              }
              pcchName = 260;
              v20 = SHEnumKeyExW(hKey, v14, pszName, &pcchName);
              v11 = v20;
              if ( v20 > 0 )
                v11 = (unsigned __int16)v20 | 0x80070000;
              if ( v11 >= 0 && SHRegGetDWORD(hKey, pszName, (const WCHAR *)L"UiOrder", &v26) >= 0 )
              {
                v21 = v26;
                if ( v26 < v8 && !v16[v26] )
                  break;
              }
LABEL_52:
              ++v14;
              if ( v11 < 0 )
                goto LABEL_54;
              v18 = cSubKeys;
            }
            if ( a5 )
            {
              v11 = SHRegAllocData(hKey, pszName, (const WCHAR *)L"PackageFullName", 2u, (void **)v10 + v26);
              v21 = v26;
            }
            if ( v11 < 0 )
            {
LABEL_49:
              if ( v11 == -2147024894 )
              {
                CoTaskMemFree_0((LPVOID)v16[(unsigned int)v21]);
                v11 = 0;
                v16[v26] = 0LL;
                if ( a5 )
                {
                  CoTaskMemFree_0(*((LPVOID *)v10 + v26));
                  *((_QWORD *)v10 + v26) = 0LL;
                }
              }
              goto LABEL_52;
            }
            if ( v19 )
            {
              v11 = SHRegAllocData(hKey, pszName, (const WCHAR *)L"ParentAppId", 2u, (void **)&v16[v21]);
              if ( v11 >= 0 )
              {
LABEL_48:
                LODWORD(v21) = v26;
                goto LABEL_49;
              }
              v21 = v26;
            }
            v22 = -1LL;
            do
              ++v22;
            while ( pszName[v22] );
            v11 = _AllocStringWorker<CTCoAllocPolicy>(
                    (__int64)&v16[v21],
                    0LL,
                    (const unsigned __int16 *)pszName,
                    v22,
                    (__int64)phkResult,
                    (unsigned __int16 **)&v16[v21]);
            goto LABEL_48;
          }
        }
LABEL_55:
        RegCloseKey(hKey);
      }
      if ( v11 >= 0 )
      {
        *v34 = v16;
        *v35 = v8;
        if ( a5 )
          *a5 = v10;
        v16 = 0LL;
        v10 = 0LL;
        goto LABEL_68;
      }
      if ( !v8 )
      {
LABEL_68:
        CoTaskMemFree_0(v16);
        goto LABEL_69;
      }
      v23 = (LPVOID *)v10;
      do
      {
        CoTaskMemFree_0(*(LPVOID *)((char *)v23 + (char *)v16 - (_BYTE *)v10));
        if ( a5 )
          CoTaskMemFree_0(*v23);
        ++v23;
        --v9;
      }
      while ( v9 );
    }
    v16 = pv;
    goto LABEL_68;
  }
  return (unsigned int)-2147024362;
}
