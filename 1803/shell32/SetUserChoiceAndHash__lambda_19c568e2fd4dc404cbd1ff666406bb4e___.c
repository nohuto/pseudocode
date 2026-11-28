/*
 * XREFs of SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800BC030
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1800BD590 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x18004AAD4 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180085220 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800A7DC8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800BBF7C (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800BC2E4 (LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e___.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BD4EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlug.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1800BD568 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18015F03C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18020F868 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180484EA0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e_(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  const unsigned __int16 *v7; // rsi
  unsigned int v8; // r9d
  bool v9; // di
  int AssociationPath; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  int TruncatedSystemTimeFromRegKey; // eax
  unsigned __int16 *v14; // rbx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // r9
  unsigned int v17; // eax
  const unsigned __int16 *v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rax
  const unsigned __int16 *v21; // rdx
  __int64 v23; // rdx
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // r9
  unsigned int dwOptions; // [rsp+20h] [rbp-F0h]
  unsigned int dwOptionsa; // [rsp+20h] [rbp-F0h]
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  __int64 samDesireda; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributesa; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  PHKEY phkResulta; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  LPDWORD lpdwDispositiona; // [rsp+40h] [rbp-D0h]
  __int64 v37; // [rsp+48h] [rbp-C8h]
  __int64 v38; // [rsp+48h] [rbp-C8h]
  __int64 v39; // [rsp+50h] [rbp-C0h]
  __int64 v40; // [rsp+50h] [rbp-C0h]
  __int64 v41; // [rsp+58h] [rbp-B8h]
  __int64 v42; // [rsp+60h] [rbp-B0h]
  __int64 v43; // [rsp+68h] [rbp-A8h]
  __int64 v44; // [rsp+70h] [rbp-A0h]
  __int64 v45; // [rsp+78h] [rbp-98h]
  __int64 v46; // [rsp+80h] [rbp-90h]
  char v47; // [rsp+90h] [rbp-80h]
  int v48; // [rsp+94h] [rbp-7Ch]
  _FILETIME v49; // [rsp+98h] [rbp-78h] BYREF
  _FILETIME FileTime; // [rsp+A0h] [rbp-70h] BYREF
  const unsigned __int16 *v51; // [rsp+A8h] [rbp-68h]
  HKEY hKey; // [rsp+B0h] [rbp-60h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-58h] BYREF
  __int16 v54; // [rsp+C8h] [rbp-48h]
  unsigned __int16 *v55; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v56; // [rsp+D8h] [rbp-38h]
  __int64 v57; // [rsp+E0h] [rbp-30h]
  SYSTEMTIME v58; // [rsp+E8h] [rbp-28h] BYREF
  WCHAR SubKey[264]; // [rsp+100h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+248h]

  v7 = a3;
  v51 = a3;
  LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  if ( a4 && *a4 == 46 )
  {
    v9 = 1;
    v47 = 1;
  }
  else
  {
    v9 = 0;
    v47 = 0;
  }
  AssociationPath = _GetAssociationPath(a4, v9, SubKey, v8);
  v11 = AssociationPath;
  if ( AssociationPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
    return v11;
  }
  v54 = 0;
  hKey = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsageToService();
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v12 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
  if ( v12 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x6E,
            (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
            (const char *)v12,
            dwOptions);
    goto LABEL_18;
  }
  v48 = 0;
  while ( 1 )
  {
    GetSystemTime(&SystemTime);
    *(_DWORD *)&SystemTime.wSecond = 0;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
    v56 = -1LL;
    v57 = -1LL;
    TruncatedSystemTimeFromRegKey = HashAssociation(v7, a4, a5, &SystemTime, &v55);
    v11 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v23 = 127LL;
      goto LABEL_37;
    }
    v14 = v55;
    LODWORD(v39) = SystemTime.wMinute;
    LODWORD(v37) = SystemTime.wHour;
    LODWORD(lpdwDisposition) = SystemTime.wDay;
    LODWORD(phkResult) = SystemTime.wDayOfWeek;
    LODWORD(lpSecurityAttributes) = SystemTime.wMonth;
    LODWORD(samDesired) = SystemTime.wYear;
    LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e_(
      a6,
      L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
      a4,
      a5,
      v7,
      samDesired,
      lpSecurityAttributes,
      phkResult,
      lpdwDisposition,
      v37,
      v39,
      v55);
    if ( v9 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v55);
      v17 = SHSetProtectedValue(hKey, v15, L"Hash", v16, v55, 2 * (int)v56 + 2);
      if ( v17 )
      {
        v25 = 134LL;
      }
      else
      {
        v20 = -1LL;
        do
          ++v20;
        while ( a5[v20] );
        v17 = SHSetProtectedValue(hKey, v18, L"ProgId", v19, a5, 2 * (int)v20 + 2);
        if ( !v17 )
          goto LABEL_13;
        v25 = 135LL;
      }
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)v25,
              (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
              (const char *)v17,
              dwOptionsa);
      goto LABEL_39;
    }
    TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"Hash", v14);
    v11 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v23 = 139LL;
      goto LABEL_37;
    }
    TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"ProgId", a5);
    v11 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v23 = 140LL;
LABEL_37:
      v26 = (unsigned int)TruncatedSystemTimeFromRegKey;
      goto LABEL_38;
    }
LABEL_13:
    TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v21, &v58);
    v11 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v23 = 145LL;
      goto LABEL_37;
    }
    SystemTimeToFileTime(&SystemTime, &FileTime);
    SystemTimeToFileTime(&v58, &v49);
    if ( FileTime.dwHighDateTime == v49.dwHighDateTime && FileTime.dwLowDateTime == v49.dwLowDateTime )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
LABEL_17:
      v11 = 0;
      goto LABEL_18;
    }
    LODWORD(v46) = v58.wMinute;
    LODWORD(v45) = v58.wHour;
    LODWORD(v44) = v58.wDay;
    LODWORD(v43) = v58.wDayOfWeek;
    LODWORD(v42) = v58.wMonth;
    LODWORD(v41) = v58.wYear;
    LODWORD(v40) = SystemTime.wMinute;
    LODWORD(v38) = SystemTime.wHour;
    LODWORD(lpdwDispositiona) = SystemTime.wDay;
    LODWORD(phkResulta) = SystemTime.wDayOfWeek;
    v7 = v51;
    LODWORD(lpSecurityAttributesa) = SystemTime.wMonth;
    LODWORD(samDesireda) = SystemTime.wYear;
    LogAppDefaultMessage__lambda_19c568e2fd4dc404cbd1ff666406bb4e_(
      a6,
      L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
      a4,
      a5,
      v51,
      samDesireda,
      lpSecurityAttributesa,
      phkResulta,
      lpdwDispositiona,
      v38,
      v40,
      v41,
      v42,
      v43,
      v44,
      v45,
      v46);
    v24 = v48;
    if ( v48 == 1 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
    ++v48;
    if ( v24 + 1 >= 2 )
      goto LABEL_17;
    v9 = v47;
  }
  v11 = -2147467259;
  v23 = 162LL;
  v26 = 2147500037LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
    (const char *)v26);
LABEL_39:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
LABEL_18:
  if ( hKey )
    RegCloseKey(hKey);
  return v11;
}
