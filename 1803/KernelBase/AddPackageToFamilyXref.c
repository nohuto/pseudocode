/*
 * XREFs of AddPackageToFamilyXref @ 0x1800CAAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18003E99C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180040138 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180041770 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegSetValueExW @ 0x180057330 (RegSetValueExW.c)
 *     GetSecurityDescriptorDacl @ 0x18005DC20 (GetSecurityDescriptorDacl.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C46DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     CreateSecurityAttributes @ 0x1800CA008 (CreateSecurityAttributes.c)
 *     LogRuntimeCreatePackageFamilyRegistryError @ 0x1800CA3A0 (LogRuntimeCreatePackageFamilyRegistryError.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800CA808 (LogRuntimeRegOpenCurrentUserError.c)
 */

__int64 AddPackageToFamilyXref(PSID Sid, WCHAR *lpString1, __int64 a3, int a4, ...)
{
  int v8; // edx
  unsigned int v9; // eax
  PSID v10; // rbx
  int CurrentUserSid; // eax
  unsigned int LastError; // esi
  int v13; // eax
  LSTATUS v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // edi
  int SecurityAttributes; // eax
  PSECURITY_DESCRIPTOR v18; // rdi
  const char *v19; // r9
  int v20; // eax
  unsigned int v21; // esi
  int v22; // eax
  DWORD v23; // esi
  __int64 v24; // rdx
  DWORD v25; // eax
  int v26; // eax
  unsigned int v27; // esi
  __int64 v28; // rdx
  LSTATUS v29; // eax
  LSTATUS v30; // eax
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  BOOL bDaclDefaulted[2]; // [rsp+58h] [rbp-A8h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-A0h] BYREF
  BOOL bDaclPresent; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  HANDLE handle; // [rsp+78h] [rbp-88h] BYREF
  HKEY v37; // [rsp+80h] [rbp-80h] BYREF
  HKEY v38; // [rsp+88h] [rbp-78h] BYREF
  PACL pDacl; // [rsp+90h] [rbp-70h] BYREF
  __int64 v40; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+A8h] [rbp-58h]
  __int64 v43; // [rsp+B0h] [rbp-50h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+B8h] [rbp-48h]
  __int64 v45; // [rsp+C0h] [rbp-40h]
  wchar_t v46[72]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v47[60]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]
  va_list va; // [rsp+2C0h] [rbp+1C0h] BYREF

  va_start(va, a4);
  *(_DWORD *)Data = a4;
  if ( !lpString1 )
    return 2147942487LL;
  memset_0(v46, 0, 0x82uLL);
  bDaclDefaulted[0] = 65;
  memset_0(v47, 0, sizeof(v47));
  bDaclPresent = 240;
  v9 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         lpString1,
         v8,
         (unsigned int *)&bDaclPresent,
         v47);
  if ( v9 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x31C,
             (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v9);
  v9 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
         (__int64)v47,
         bDaclDefaulted,
         v46);
  if ( v9 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x31C,
             (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v9);
  v10 = 0LL;
  *(_QWORD *)bDaclDefaulted = 0LL;
  if ( Sid )
  {
LABEL_10:
    v42 = 0;
    v40 = 0LL;
    P = 0LL;
    v13 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v40);
    LastError = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x327,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v13);
LABEL_44:
      if ( P )
        Common::GlobalHeap::Free(P);
      goto LABEL_46;
    }
    v38 = 0LL;
    v14 = RegOpenKeyExInternalW(HKEY_USERS, (PCWSTR)P, 0, 0xF003Fu, &v38, 0LL);
    v16 = v14;
    if ( v14 )
    {
      LogRuntimeRegOpenCurrentUserError(v14, (__int64)lpString1);
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x32E,
                    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                    (const char *)v16);
      goto LABEL_42;
    }
    v43 = 0LL;
    LOBYTE(v15) = *(_DWORD *)Data == 2;
    pSecurityDescriptor = 0LL;
    v45 = 0LL;
    SecurityAttributes = CreateSecurityAttributes(v15, a3, (__int64)v46, (__int64)&v43);
    LastError = SecurityAttributes;
    if ( SecurityAttributes < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x333,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)SecurityAttributes);
LABEL_42:
      if ( (unsigned __int64)v38 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v38);
      goto LABEL_44;
    }
    v18 = pSecurityDescriptor;
    pDacl = 0LL;
    if ( !GetSecurityDescriptorDacl(pSecurityDescriptor, &bDaclPresent, &pDacl, bDaclDefaulted) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x33A,
                    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                    v19);
LABEL_40:
      if ( v18 )
        LocalFree(v18);
      goto LABEL_42;
    }
    v37 = 0LL;
    v31 = 0;
    v20 = RegCreateKeyExInternalW(
            (__int64)v38,
            L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families",
            0,
            0LL,
            0,
            0xF003Fu,
            0LL,
            &v37,
            (__int64)&v31,
            0LL);
    v21 = v20;
    if ( v20 )
    {
      LogRuntimeCreatePackageFamilyRegistryError(
        v20,
        (__int64)lpString1,
        (__int64)L"HKEY_USERS\\...UserSid...",
        L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families");
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x345,
                    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                    (const char *)v21);
LABEL_38:
      if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v37);
      goto LABEL_40;
    }
    handle = 0LL;
    v22 = RegCreateKeyExInternalW((__int64)v37, v46, 0, 0LL, 0, 0xF003Fu, 0LL, &handle, (__int64)&v31, 0LL);
    v23 = v22;
    if ( v22 )
    {
      LogRuntimeCreatePackageFamilyRegistryError(
        v22,
        (__int64)lpString1,
        (__int64)L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVers"
                  "ion\\AppModel\\Repository\\Families",
        v46);
      v24 = 847LL;
LABEL_25:
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)v24,
                    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                    (const char *)v23);
LABEL_36:
      if ( (char *)handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        RegCloseKey((HKEY)handle);
      goto LABEL_38;
    }
    if ( v31 == 1 )
    {
      v25 = SetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
      v23 = v25;
      if ( v25 )
      {
        LogRuntimeCreatePackageFamilyRegistryError(
          v25,
          (__int64)lpString1,
          (__int64)L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVe"
                    "rsion\\AppModel\\Repository\\Families",
          v46);
        v24 = 860LL;
        goto LABEL_25;
      }
    }
    hKey = 0LL;
    v26 = RegCreateKeyExInternalW((__int64)handle, lpString1, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, (__int64)&v31, 0LL);
    v27 = v26;
    if ( v26 )
    {
      LogRuntimeCreatePackageFamilyRegistryError(
        v26,
        (__int64)lpString1,
        (__int64)L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVers"
                  "ion\\AppModel\\Repository\\Families\\...PackageFamilyName...",
        lpString1);
      v28 = 871LL;
    }
    else
    {
      v29 = RegSetValueExW(hKey, L"Flags", 0, 4u, Data, 4u);
      v27 = v29;
      if ( v29 )
      {
        LogRuntimeCreatePackageFamilyRegistryError(
          v29,
          (__int64)lpString1,
          (__int64)L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVe"
                    "rsion\\AppModel\\Repository\\Families\\...PackageFamilyName...",
          lpString1);
        v28 = 880LL;
      }
      else
      {
        v30 = RegSetValueExW(hKey, L"InstallTime", 0, 0xBu, (const BYTE *)va, 8u);
        v27 = v30;
        if ( !v30 )
        {
          LastError = 0;
LABEL_34:
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          goto LABEL_36;
        }
        LogRuntimeCreatePackageFamilyRegistryError(
          v30,
          (__int64)lpString1,
          (__int64)L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVe"
                    "rsion\\AppModel\\Repository\\Families\\...PackageFamilyName...",
          lpString1);
        v28 = 887LL;
      }
    }
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v28,
                  (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                  (const char *)v27);
    goto LABEL_34;
  }
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid((void **)bDaclDefaulted);
  LastError = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v10 = *(PSID *)bDaclDefaulted;
    Sid = *(PSID *)bDaclDefaulted;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x322,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
    (const char *)(unsigned int)CurrentUserSid);
  v10 = *(PSID *)bDaclDefaulted;
LABEL_46:
  Common::GlobalHeap::Free(v10);
  return LastError;
}
