/*
 * XREFs of ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180438904
 * Callers:
 *     ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGHPEAPEAPEAG2PEAI@Z @ 0x1804335D0 (-GetRegisteredApps@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18015FDB4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180438EB4 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetRegisteredLockscreenApps(
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        const wchar_t *pszUserSid,
        bool fGetParentAppIdIfExists,
        wchar_t ***prgpszAppIds,
        wchar_t ***prgpszPackageFullNames,
        unsigned int *pcAppIds)
{
  unsigned int v8; // r14d
  __int64 v9; // r13
  wchar_t **v10; // r15
  int v11; // ebx
  void *v12; // rcx
  const wchar_t *v13; // rax
  DWORD v14; // edi
  LSTATUS v15; // eax
  wchar_t **v16; // rsi
  LSTATUS v17; // eax
  unsigned int v18; // eax
  bool v19; // r13
  LSTATUS v20; // eax
  __int64 v21; // rax
  unsigned __int64 v22; // r9
  LPVOID *v23; // rdi
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int dwAppOrder; // [rsp+60h] [rbp-A0h] BYREF
  bool v27; // [rsp+64h] [rbp-9Ch]
  wchar_t **rgpszAppIds; // [rsp+68h] [rbp-98h] BYREF
  HKEY__ *hKey; // [rsp+70h] [rbp-90h] BYREF
  unsigned int cNotificationApps; // [rsp+78h] [rbp-88h] BYREF
  unsigned int cchAppId; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  wchar_t *pszSid; // [rsp+88h] [rbp-78h] BYREF
  wchar_t ***v34; // [rsp+90h] [rbp-70h]
  unsigned int *v35; // [rsp+98h] [rbp-68h]
  WCHAR szAppId[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szNotificationKeyPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v27 = fGetParentAppIdIfExists;
  *prgpszAppIds = 0LL;
  v34 = prgpszAppIds;
  *pcAppIds = 0;
  v35 = pcAppIds;
  if ( type == LSAC_TILE )
  {
    v8 = 1;
  }
  else if ( type == LSAC_BADGE )
  {
    v8 = 7;
  }
  else
  {
    v8 = type == LSAC_ALARM;
  }
  v9 = v8;
  v10 = 0LL;
  v32 = v8;
  rgpszAppIds = 0LL;
  if ( !prgpszPackageFullNames )
  {
    v32 = v8;
    goto LABEL_12;
  }
  *prgpszPackageFullNames = 0LL;
  if ( is_mul_ok(v8, 8uLL) )
  {
    v11 = CTCoAllocPolicy::Alloc(pcAppIds, 1, 8LL * v8, (void **)&rgpszAppIds);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v10 = rgpszAppIds;
LABEL_12:
    v11 = ValidateParams(type, pszUserSid, &pszSid);
    if ( v11 < 0 )
    {
LABEL_70:
      CoTaskMemFree_0(v10);
      return (unsigned int)v11;
    }
    rgpszAppIds = 0LL;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      v11 = -2147024362;
LABEL_69:
      LocalFree(pszSid);
      goto LABEL_70;
    }
    v11 = CTCoAllocPolicy::Alloc(v12, 1, 8LL * v8, (void **)&rgpszAppIds);
    if ( v11 < 0 )
      goto LABEL_69;
    if ( type == LSAC_TILE )
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( type == LSAC_BADGE )
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( type != LSAC_ALARM )
        v13 = L"BadKey";
    }
    v14 = 0;
    v11 = StringCchPrintfW(szNotificationKeyPath, 0x104uLL, (wchar_t *)L"%s\\%s", pszSid, v13);
    if ( v11 >= 0 )
    {
      v15 = RegOpenKeyExW(HKEY_USERS, szNotificationKeyPath, 0, 0x20019u, &hKey);
      v11 = v15;
      if ( v15 > 0 )
        v11 = (unsigned __int16)v15 | 0x80070000;
      v16 = rgpszAppIds;
      if ( v11 < 0 )
      {
        if ( v11 == -2147024894 )
          v11 = 0;
      }
      else
      {
        v17 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cNotificationApps, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        v11 = v17;
        if ( v17 > 0 )
          v11 = (unsigned __int16)v17 | 0x80070000;
        if ( v11 >= 0 )
        {
          v18 = cNotificationApps;
          if ( cNotificationApps )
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
              cchAppId = 260;
              v20 = SHEnumKeyExW(hKey, v14, szAppId, &cchAppId);
              v11 = v20;
              if ( v20 > 0 )
                v11 = (unsigned __int16)v20 | 0x80070000;
              if ( v11 >= 0 && SHRegGetDWORD(hKey, szAppId, L"UiOrder", &dwAppOrder) >= 0 )
              {
                v21 = dwAppOrder;
                if ( dwAppOrder < v8 && !v16[dwAppOrder] )
                  break;
              }
LABEL_52:
              ++v14;
              if ( v11 < 0 )
                goto LABEL_54;
              v18 = cNotificationApps;
            }
            if ( prgpszPackageFullNames )
            {
              v11 = SHRegAllocData(hKey, szAppId, L"PackageFullName", 2u, (void **)&v10[dwAppOrder]);
              v21 = dwAppOrder;
            }
            if ( v11 < 0 )
            {
LABEL_49:
              if ( v11 == -2147024894 )
              {
                CoTaskMemFree_0(v16[(unsigned int)v21]);
                v11 = 0;
                v16[dwAppOrder] = 0LL;
                if ( prgpszPackageFullNames )
                {
                  CoTaskMemFree_0(v10[dwAppOrder]);
                  v10[dwAppOrder] = 0LL;
                }
              }
              goto LABEL_52;
            }
            if ( v19 )
            {
              v11 = SHRegAllocData(hKey, szAppId, L"ParentAppId", 2u, (void **)&v16[v21]);
              if ( v11 >= 0 )
              {
LABEL_48:
                LODWORD(v21) = dwAppOrder;
                goto LABEL_49;
              }
              v21 = dwAppOrder;
            }
            v22 = -1LL;
            do
              ++v22;
            while ( szAppId[v22] );
            v11 = _AllocStringWorker<CTCoAllocPolicy>(
                    &v16[v21],
                    0,
                    szAppId,
                    v22,
                    (unsigned __int64)phkResult,
                    &v16[v21]);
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
        if ( prgpszPackageFullNames )
          *prgpszPackageFullNames = v10;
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
        CoTaskMemFree_0(*(LPVOID *)((char *)v23 + (char *)v16 - (char *)v10));
        if ( prgpszPackageFullNames )
          CoTaskMemFree_0(*v23);
        ++v23;
        --v9;
      }
      while ( v9 );
    }
    v16 = rgpszAppIds;
    goto LABEL_68;
  }
  return (unsigned int)-2147024362;
}
