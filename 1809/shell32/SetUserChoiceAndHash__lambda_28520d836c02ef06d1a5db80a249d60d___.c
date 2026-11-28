/*
 * XREFs of SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d___ @ 0x18011BD90
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x18002EFA0 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180030FE0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180031430 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180033494 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18007F774 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B4620 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BA234 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlug.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1800C7390 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1800C8A8C (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d___ @ 0x180117E84 (LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d___.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A278C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180255E74 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1804FA210 (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 */

__int64 __fastcall SetUserChoiceAndHash__lambda_28520d836c02ef06d1a5db80a249d60d_(
        __int64 a1,
        __int64 a2,
        char *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  char *v7; // r14
  char v8; // si
  int AssociationPath; // eax
  unsigned int v10; // ebx
  int TruncatedSystemTimeFromRegKey; // eax
  const unsigned __int16 *v12; // rbx
  const unsigned __int16 *v13; // rdx
  bool v14; // r9
  unsigned int v15; // eax
  const unsigned __int16 *v16; // rdx
  bool v17; // r9
  __int64 v18; // rax
  const unsigned __int16 *v19; // rdx
  __int64 v20; // rdx
  HKEY *v21; // rax
  unsigned int Key; // eax
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // r9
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
  HKEY hKey; // [rsp+A0h] [rbp-70h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp-68h] BYREF
  __int16 v52; // [rsp+B8h] [rbp-58h]
  LPCWSTR lpSubKey; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-48h]
  __int64 v55; // [rsp+D0h] [rbp-40h]
  struct _SYSTEMTIME v56; // [rsp+D8h] [rbp-38h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v7 = a3;
  LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d_(
    a6,
    (size_t *)L"SetDefault: Association=%ls, ProgId=%ls",
    a4,
    a5);
  if ( a4 && *a4 == 46 )
  {
    v8 = 1;
    v47 = 1;
  }
  else
  {
    v8 = 0;
    v47 = 0;
  }
  AssociationPath = _GetAssociationPath(a4, v8, SubKey);
  v10 = AssociationPath;
  if ( AssociationPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      83LL,
      (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
    return v10;
  }
  v52 = 0;
  hKey = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsageToService();
  v21 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, v21, 0LL);
  if ( Key )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x6B,
            (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
            (const char *)Key,
            dwOptionsa);
    goto LABEL_37;
  }
  v48 = 0;
  while ( 1 )
  {
    GetSystemTime(&SystemTime);
    *(_DWORD *)&SystemTime.wSecond = 0;
    lpSubKey = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
    v54 = -1LL;
    v55 = -1LL;
    TruncatedSystemTimeFromRegKey = HashAssociation(
                                      v7,
                                      (char *)a4,
                                      (char *)a5,
                                      &SystemTime,
                                      (unsigned __int16 **)&lpSubKey);
    v10 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v24 = 130LL;
      goto LABEL_34;
    }
    v12 = lpSubKey;
    LODWORD(v39) = SystemTime.wMinute;
    LODWORD(v37) = SystemTime.wHour;
    LODWORD(lpdwDispositiona) = SystemTime.wDay;
    LODWORD(phkResulta) = SystemTime.wDayOfWeek;
    LODWORD(lpSecurityAttributesa) = SystemTime.wMonth;
    LODWORD(samDesireda) = SystemTime.wYear;
    LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d_(
      a6,
      (size_t *)L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
      a4,
      a5,
      v7,
      samDesireda,
      lpSecurityAttributesa,
      phkResulta,
      lpdwDispositiona,
      v37,
      v39,
      lpSubKey);
    if ( v8 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpSubKey);
      v15 = SHSetProtectedValue(hKey, v13, L"Hash", v14, lpSubKey, 2 * (int)v54 + 2);
      if ( v15 )
      {
        v20 = 137LL;
        goto LABEL_16;
      }
      v18 = -1LL;
      do
        ++v18;
      while ( a5[v18] );
      v15 = SHSetProtectedValue(hKey, v16, L"ProgId", v17, a5, 2 * (int)v18 + 2);
      if ( v15 )
      {
        v20 = 138LL;
LABEL_16:
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)v20,
                (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                (const char *)v15,
                dwOptions);
        goto LABEL_36;
      }
    }
    else
    {
      TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"Hash", v12);
      v10 = TruncatedSystemTimeFromRegKey;
      if ( TruncatedSystemTimeFromRegKey < 0 )
      {
        v24 = 142LL;
        goto LABEL_34;
      }
      TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"ProgId", a5);
      v10 = TruncatedSystemTimeFromRegKey;
      if ( TruncatedSystemTimeFromRegKey < 0 )
      {
        v24 = 143LL;
        goto LABEL_34;
      }
    }
    TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v19, &v56);
    v10 = TruncatedSystemTimeFromRegKey;
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
      v24 = 148LL;
LABEL_34:
      v25 = (unsigned int)TruncatedSystemTimeFromRegKey;
      goto LABEL_35;
    }
    if ( AreSystemTimesEqual(&SystemTime, &v56) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
LABEL_29:
      v10 = 0;
      goto LABEL_37;
    }
    LODWORD(v46) = v56.wMinute;
    LODWORD(v45) = v56.wHour;
    LODWORD(v44) = v56.wDay;
    LODWORD(v43) = v56.wDayOfWeek;
    LODWORD(v42) = v56.wMonth;
    LODWORD(v41) = v56.wYear;
    LODWORD(v40) = SystemTime.wMinute;
    LODWORD(v38) = SystemTime.wHour;
    LODWORD(lpdwDisposition) = SystemTime.wDay;
    LODWORD(phkResult) = SystemTime.wDayOfWeek;
    LODWORD(lpSecurityAttributes) = SystemTime.wMonth;
    v7 = a3;
    LODWORD(samDesired) = SystemTime.wYear;
    LogAppDefaultMessage__lambda_28520d836c02ef06d1a5db80a249d60d_(
      a6,
      (size_t *)L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:"
                 "%02d:%02d:%02d:%02d",
      a4,
      a5,
      a3,
      samDesired,
      lpSecurityAttributes,
      phkResult,
      lpdwDisposition,
      v38,
      v40,
      v41,
      v42,
      v43,
      v44,
      v45,
      v46);
    v23 = v48;
    if ( v48 == 1 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
    ++v48;
    if ( v23 + 1 >= 2 )
      goto LABEL_29;
    v8 = v47;
  }
  v10 = -2147467259;
  v24 = 165LL;
  v25 = 2147500037LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v24,
    (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
    (const char *)v25);
LABEL_36:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
LABEL_37:
  if ( hKey )
    RegCloseKey(hKey);
  return v10;
}
