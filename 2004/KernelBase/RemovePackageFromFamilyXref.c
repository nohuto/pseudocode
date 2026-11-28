/*
 * XREFs of RemovePackageFromFamilyXref @ 0x180083C20
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x18002D450 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180039750 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003E060 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E750 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800415E4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180041D50 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005CD90 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     DestroyRegistryTree @ 0x1800843BC (DestroyRegistryTree.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800893B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 *     LogRuntimeDestroyPackageFamilyRegistryEnumerateError @ 0x1800E9384 (LogRuntimeDestroyPackageFamilyRegistryEnumerateError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryError @ 0x1800E948C (LogRuntimeDestroyPackageFamilyRegistryError.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800E9734 (LogRuntimeRegOpenCurrentUserError.c)
 */

__int64 __fastcall RemovePackageFromFamilyXref(PSID Sid, WCHAR *lpString1)
{
  int v4; // edx
  unsigned int v5; // eax
  PVOID v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  PVOID v9; // r14
  unsigned int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  __int64 v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // r8
  int CurrentUserSid; // eax
  const WCHAR *v20; // r9
  unsigned int lpReserved; // [rsp+20h] [rbp-E0h]
  unsigned int lpReserveda; // [rsp+20h] [rbp-E0h]
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[2]; // [rsp+54h] [rbp-ACh] BYREF
  HKEY v27; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v29; // [rsp+70h] [rbp-90h]
  _WORD v30[72]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v31[60]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  if ( !lpString1 )
    return 2147942487LL;
  memset_0(v30, 0, 0x82uLL);
  cchName = 65;
  memset_0(v31, 0, sizeof(v31));
  wcscpy(Name, L"ð");
  v5 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         lpString1,
         v4,
         (unsigned int *)Name,
         v31);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3A7,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v5,
             lpReserved);
  v5 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
         (__int64)v31,
         &cchName,
         v30);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3A7,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v5,
             lpReserved);
  v29 = 0;
  v6 = 0LL;
  P = 0LL;
  *(_OWORD *)v28 = 0LL;
  if ( !Sid )
  {
    CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
    v8 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3AD,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)CurrentUserSid);
      v6 = P;
      goto LABEL_31;
    }
    v6 = P;
    Sid = P;
  }
  v7 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)v28);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v28[1];
    v27 = 0LL;
    v10 = RegOpenKeyExInternalW(HKEY_USERS, (PCWSTR)v28[1], 0, 0xF003Fu, &v27, 0LL);
    v11 = v10;
    if ( v10 )
    {
      LogRuntimeRegOpenCurrentUserError(v10, lpString1);
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3B7,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)v11,
             lpReserveda);
LABEL_20:
      if ( (unsigned __int64)v27 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v27);
      goto LABEL_22;
    }
    v12 = -1LL;
    do
      ++v12;
    while ( v30[v12] );
    v13 = v12 + 104;
    P = 0LL;
    v14 = 2 * v13;
    if ( !is_mul_ok(v13, 2uLL) )
      v14 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v14, &P);
    if ( !P )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BD,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)0x8007000ELL);
LABEL_19:
      Common::GlobalHeap::Free(P);
      goto LABEL_20;
    }
    StringCchPrintfW(
      (unsigned __int16 *)P,
      v13,
      (size_t *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families\\%s",
      v30);
    hKey = 0LL;
    v15 = RegOpenKeyExInternalW(v27, (PCWSTR)P, 0, 0x1000Bu, &hKey, 0LL);
    if ( v15 )
    {
      if ( v15 == 2 )
        goto LABEL_17;
      v20 = (const WCHAR *)P;
    }
    else
    {
      DestroyRegistryTree(
        lpString1,
        hKey,
        L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppM"
         "odel\\Repository\\Families\\...family...",
        lpString1);
      cchName = 0;
      v16 = RegEnumKeyExW(hKey, 0, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v16 != 259 )
      {
        if ( v16 && v16 != 234 )
          LogRuntimeDestroyPackageFamilyRegistryEnumerateError(v16, lpString1, v17, P);
        goto LABEL_17;
      }
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      hKey = 0LL;
      v15 = RegOpenKeyExInternalW(
              v27,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families",
              0,
              0x10008u,
              &hKey,
              0LL);
      if ( !v15 )
      {
        DestroyRegistryTree(
          lpString1,
          hKey,
          L"HKEY_USERS\\...UserSid...\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\Ap"
           "pModel\\Repository\\Families",
          v30);
        goto LABEL_17;
      }
      if ( v15 == 2 )
      {
LABEL_17:
        v8 = 0;
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_19;
      }
      v20 = L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families";
    }
    LogRuntimeDestroyPackageFamilyRegistryError(v15, lpString1, L"HKEY_USERS\\...UserSid...", v20);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B0,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
    (const char *)(unsigned int)v7);
LABEL_31:
  v9 = v28[1];
LABEL_22:
  Common::GlobalHeap::Free(v6);
  if ( v9 )
    Common::GlobalHeap::Free(v9);
  return v8;
}
