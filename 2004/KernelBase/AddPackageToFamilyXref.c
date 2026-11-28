/*
 * XREFs of AddPackageToFamilyXref @ 0x180083EA0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180027060 (LocalFree.c)
 *     RegSetValueExW @ 0x18002B340 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002B7F0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180039750 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003E060 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E750 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800415E4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetSecurityDescriptorDacl @ 0x180068B10 (GetSecurityDescriptorDacl.c)
 *     CreateSecurityAttributes @ 0x180084208 (CreateSecurityAttributes.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800893B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800E80D0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     LogRuntimeCreatePackageFamilyRegistryError @ 0x1800E9278 (LogRuntimeCreatePackageFamilyRegistryError.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800E9734 (LogRuntimeRegOpenCurrentUserError.c)
 */

__int64 AddPackageToFamilyXref(PSID Sid, WCHAR *lpString1, __int64 a3, int a4, ...)
{
  int v7; // edx
  unsigned int v8; // eax
  PSID v9; // rbx
  int v10; // eax
  unsigned int LastError; // esi
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // edi
  int SecurityAttributes; // eax
  PSECURITY_DESCRIPTOR v16; // rdi
  const char *v17; // r9
  unsigned int v18; // eax
  unsigned int v19; // esi
  DWORD v20; // eax
  DWORD v21; // esi
  unsigned int v22; // eax
  unsigned int v23; // esi
  unsigned int v24; // eax
  unsigned int v25; // eax
  int CurrentUserSid; // eax
  __int64 v28; // rdx
  DWORD v29; // eax
  __int64 v30; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  unsigned int lpDataa; // [rsp+20h] [rbp-E0h]
  unsigned int lpDatab; // [rsp+20h] [rbp-E0h]
  unsigned int lpDatac; // [rsp+20h] [rbp-E0h]
  unsigned int lpDatad; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+50h] [rbp-B0h] BYREF
  BOOL bDaclDefaulted[2]; // [rsp+58h] [rbp-A8h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-A0h] BYREF
  BOOL bDaclPresent; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  HKEY v41; // [rsp+78h] [rbp-88h] BYREF
  HKEY v42; // [rsp+80h] [rbp-80h] BYREF
  HKEY v43; // [rsp+88h] [rbp-78h] BYREF
  PACL pDacl; // [rsp+90h] [rbp-70h] BYREF
  PVOID P[2]; // [rsp+98h] [rbp-68h] BYREF
  int v46; // [rsp+A8h] [rbp-58h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-40h]
  WCHAR v49[72]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v50[60]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]
  va_list va; // [rsp+2C0h] [rbp+1C0h] BYREF

  va_start(va, a4);
  *(_DWORD *)Data = a4;
  if ( !lpString1 )
    return 2147942487LL;
  memset_0(v49, 0, 0x82uLL);
  bDaclDefaulted[0] = 65;
  memset_0(v50, 0, sizeof(v50));
  bDaclPresent = 240;
  v8 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         lpString1,
         v7,
         (unsigned int *)&bDaclPresent,
         v50);
  if ( !v8 )
  {
    v8 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
           (__int64)v50,
           bDaclDefaulted,
           v49);
    if ( !v8 )
    {
      v9 = 0LL;
      *(_QWORD *)bDaclDefaulted = 0LL;
      if ( !Sid )
      {
        CurrentUserSid = Common::SidHelper::GetCurrentUserSid((void **)bDaclDefaulted);
        LastError = CurrentUserSid;
        if ( CurrentUserSid < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x322,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
            (const char *)(unsigned int)CurrentUserSid);
          v9 = *(PSID *)bDaclDefaulted;
LABEL_28:
          Common::GlobalHeap::Free(v9);
          return LastError;
        }
        v9 = *(PSID *)bDaclDefaulted;
        Sid = *(PSID *)bDaclDefaulted;
      }
      v46 = 0;
      *(_OWORD *)P = 0LL;
      v10 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)P);
      LastError = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x327,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
          (const char *)(unsigned int)v10);
LABEL_26:
        if ( P[1] )
          Common::GlobalHeap::Free(P[1]);
        goto LABEL_28;
      }
      v43 = 0LL;
      v12 = RegOpenKeyExInternalW(HKEY_USERS, (PCWSTR)P[1], 0, 0xF003Fu, &v43, 0LL);
      v14 = v12;
      if ( v12 )
      {
        LogRuntimeRegOpenCurrentUserError(v12, lpString1);
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x32E,
                      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                      (const char *)v14,
                      lpDataa);
      }
      else
      {
        v48 = 0LL;
        LOBYTE(v13) = *(_DWORD *)Data == 2;
        *(_OWORD *)pSecurityDescriptor = 0LL;
        SecurityAttributes = CreateSecurityAttributes(v13, a3, v49, pSecurityDescriptor);
        LastError = SecurityAttributes;
        if ( SecurityAttributes >= 0 )
        {
          v16 = pSecurityDescriptor[1];
          pDacl = 0LL;
          if ( !GetSecurityDescriptorDacl(pSecurityDescriptor[1], &bDaclPresent, &pDacl, bDaclDefaulted) )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x33A,
                          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                          v17);
LABEL_22:
            if ( v16 )
              LocalFree(v16);
            goto LABEL_24;
          }
          v42 = 0LL;
          v36 = 0;
          v18 = RegCreateKeyExInternalW(
                  (__int64)v43,
                  L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families",
                  0,
                  0LL,
                  0,
                  0xF003Fu,
                  0LL,
                  &v42,
                  (__int64)&v36,
                  0LL);
          v19 = v18;
          if ( v18 )
          {
            LogRuntimeCreatePackageFamilyRegistryError(
              v18,
              lpString1,
              L"HKEY_USERS\\...UserSid...",
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families");
            LastError = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          (void *)0x345,
                          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                          (const char *)v19,
                          lpDatab);
LABEL_20:
            if ( (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v42);
            goto LABEL_22;
          }
          v41 = 0LL;
          v20 = RegCreateKeyExInternalW((__int64)v42, v49, 0, 0LL, 0, 0xF003Fu, 0LL, &v41, (__int64)&v36, 0LL);
          v21 = v20;
          if ( v20 )
          {
            LogRuntimeCreatePackageFamilyRegistryError(
              v20,
              lpString1,
              L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion"
               "\\AppModel\\Repository\\Families",
              v49);
            v28 = 847LL;
LABEL_42:
            LastError = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          (void *)v28,
                          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                          (const char *)v21,
                          lpDatac);
LABEL_18:
            if ( (unsigned __int64)v41 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v41);
            goto LABEL_20;
          }
          if ( v36 == 1 )
          {
            v29 = SetSecurityInfo(v41, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
            v21 = v29;
            if ( v29 )
            {
              LogRuntimeCreatePackageFamilyRegistryError(
                v29,
                lpString1,
                L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                 "on\\AppModel\\Repository\\Families",
                v49);
              v28 = 860LL;
              goto LABEL_42;
            }
          }
          hKey = 0LL;
          v22 = RegCreateKeyExInternalW((__int64)v41, lpString1, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, (__int64)&v36, 0LL);
          v23 = v22;
          if ( v22 )
          {
            LogRuntimeCreatePackageFamilyRegistryError(
              v22,
              lpString1,
              L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion"
               "\\AppModel\\Repository\\Families\\...PackageFamilyName...",
              lpString1);
            v30 = 871LL;
          }
          else
          {
            v24 = RegSetValueExW(hKey, L"Flags", 0, 4u, Data, 4u);
            v23 = v24;
            if ( v24 )
            {
              LogRuntimeCreatePackageFamilyRegistryError(
                v24,
                lpString1,
                L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                 "on\\AppModel\\Repository\\Families\\...PackageFamilyName...",
                lpString1);
              v30 = 880LL;
            }
            else
            {
              v25 = RegSetValueExW(hKey, L"InstallTime", 0, 0xBu, (const BYTE *)va, 8u);
              v23 = v25;
              if ( !v25 )
              {
                LastError = 0;
                goto LABEL_16;
              }
              LogRuntimeCreatePackageFamilyRegistryError(
                v25,
                lpString1,
                L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                 "on\\AppModel\\Repository\\Families\\...PackageFamilyName...",
                lpString1);
              v30 = 887LL;
            }
          }
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)v30,
                        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                        (const char *)v23,
                        lpDatad);
LABEL_16:
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          goto LABEL_18;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x333,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
          (const char *)(unsigned int)SecurityAttributes);
      }
LABEL_24:
      if ( (unsigned __int64)v43 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v43);
      goto LABEL_26;
    }
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x31C,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
           (const char *)v8,
           lpData);
}
