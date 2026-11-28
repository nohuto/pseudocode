/*
 * XREFs of RemovePackageFromFamilyXref @ 0x1800DF600
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000F43C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001D3B0 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001E374 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180020590 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180021260 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegEnumKeyExW @ 0x180027F20 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     DestroyRegistryTree @ 0x1800DEC80 (DestroyRegistryTree.c)
 *     LogRuntimeDestroyPackageFamilyRegistryEnumerateError @ 0x1800DEE74 (LogRuntimeDestroyPackageFamilyRegistryEnumerateError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryError @ 0x1800DEF7C (LogRuntimeDestroyPackageFamilyRegistryError.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800DF248 (LogRuntimeRegOpenCurrentUserError.c)
 */

__int64 __fastcall RemovePackageFromFamilyXref(PSID Sid, WCHAR *lpString1)
{
  int v5; // edx
  unsigned int v6; // eax
  WCHAR *v7; // rsi
  PVOID v8; // rbx
  int CurrentUserSid; // eax
  unsigned int v10; // edi
  int v11; // eax
  LSTATUS v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  __int64 v16; // rax
  LSTATUS v17; // eax
  LSTATUS v18; // eax
  __int64 v19; // r8
  const wchar_t *v20; // r9
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[2]; // [rsp+54h] [rbp-ACh] BYREF
  HKEY v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR SourceString; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+70h] [rbp-90h]
  WCHAR v29[72]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v30[60]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  if ( !lpString1 )
    return 2147942487LL;
  memset_0(v29, 0, 0x82uLL);
  cchName = 65;
  memset_0(v30, 0, sizeof(v30));
  wcscpy(Name, L"ð");
  v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         lpString1,
         v5,
         (unsigned int *)Name,
         v30);
  if ( v6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3A7,
             (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v6);
  v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
         (__int64)v30,
         &cchName,
         v29);
  if ( v6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3A7,
             (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v6);
  v7 = 0LL;
  v28 = 0;
  v26 = 0LL;
  v8 = 0LL;
  SourceString = 0LL;
  P = 0LL;
  if ( Sid )
  {
LABEL_10:
    v11 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v26);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B0,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v11);
      v7 = (WCHAR *)SourceString;
      goto LABEL_39;
    }
    v7 = (WCHAR *)SourceString;
    v25 = 0LL;
    v12 = RegOpenKeyExInternalW(HKEY_USERS, SourceString, 0, 0xF003Fu, &v25);
    v13 = v12;
    if ( v12 )
    {
      LogRuntimeRegOpenCurrentUserError(v12, (__int64)lpString1);
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x3B7,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
              (const char *)v13);
      goto LABEL_37;
    }
    v14 = -1LL;
    do
      ++v14;
    while ( v29[v14] );
    v15 = v14 + 104;
    P = 0LL;
    v16 = 2 * v15;
    if ( !is_mul_ok(v15, 2uLL) )
      v16 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v16, &P);
    if ( !P )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BD,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)0x8007000ELL);
LABEL_36:
      Common::GlobalHeap::Free(P);
LABEL_37:
      if ( (unsigned __int64)v25 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v25);
      goto LABEL_39;
    }
    StringCchPrintfW(
      (unsigned __int16 *)P,
      v15,
      (size_t *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families\\%s",
      v29);
    hKey = 0LL;
    v17 = RegOpenKeyExInternalW(v25, (PCWSTR)P, 0, 0x1000Bu, &hKey);
    if ( v17 )
    {
      if ( v17 == 2 )
        goto LABEL_34;
      v20 = (const wchar_t *)P;
    }
    else
    {
      DestroyRegistryTree(
        (__int64)lpString1,
        hKey,
        (__int64)L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVers"
                  "ion\\AppModel\\Repository\\Families\\...family...",
        lpString1);
      cchName = 0;
      v18 = RegEnumKeyExW(hKey, 0, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v18 != 259 )
      {
        if ( v18 && v18 != 234 )
          LogRuntimeDestroyPackageFamilyRegistryEnumerateError(v18, (__int64)lpString1, v19, (const wchar_t *)P);
        goto LABEL_34;
      }
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      hKey = 0LL;
      v17 = RegOpenKeyExInternalW(
              v25,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families",
              0,
              0x10008u,
              &hKey);
      if ( !v17 )
      {
        DestroyRegistryTree(
          (__int64)lpString1,
          hKey,
          (__int64)L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVe"
                    "rsion\\AppModel\\Repository\\Families",
          v29);
        goto LABEL_34;
      }
      if ( v17 == 2 )
      {
LABEL_34:
        v10 = 0;
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_36;
      }
      v20 = L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families";
    }
    LogRuntimeDestroyPackageFamilyRegistryError(v17, (__int64)lpString1, (__int64)L"HKEY_USERS\\...UserSid...", v20);
    goto LABEL_34;
  }
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
  v10 = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v8 = P;
    Sid = P;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3AD,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
    (const char *)(unsigned int)CurrentUserSid);
  v8 = P;
LABEL_39:
  Common::GlobalHeap::Free(v8);
  if ( v7 )
    Common::GlobalHeap::Free(v7);
  return v10;
}
