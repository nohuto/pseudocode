/*
 * XREFs of SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x18006765C
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180069868 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180067918 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180067BD8 (LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180068318 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180068540 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlug.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1800685B0 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x180068604 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800A8BB0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A8F0C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1800AC234 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A3DB0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180257F40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA378 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1804FA960 (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 */

__int64 __fastcall SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00_(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  unsigned int v8; // r9d
  bool v9; // r15
  int AssociationPath; // eax
  unsigned int v11; // ebx
  LSTATUS v12; // eax
  const unsigned __int16 *v13; // rdx
  unsigned int v14; // r9d
  __int64 v15; // rax
  unsigned int v16; // eax
  int v17; // edi
  int TruncatedSystemTimeFromRegKey; // eax
  const unsigned __int16 *v19; // rbx
  const unsigned __int16 *v20; // rdx
  unsigned int v21; // r9d
  unsigned int v22; // eax
  const unsigned __int16 *v23; // rdx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned int dwOptions; // [rsp+20h] [rbp-F0h]
  unsigned int dwOptionsa; // [rsp+20h] [rbp-F0h]
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v34; // [rsp+48h] [rbp-C8h]
  __int64 v35; // [rsp+50h] [rbp-C0h]
  __int64 v36; // [rsp+58h] [rbp-B8h]
  HKEY hKey; // [rsp+90h] [rbp-80h] BYREF
  __int16 v38; // [rsp+98h] [rbp-78h]
  LPCWSTR lpSubKey; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-68h]
  __int64 v41; // [rsp+B0h] [rbp-60h]
  const unsigned __int16 *v42; // [rsp+B8h] [rbp-58h]
  unsigned __int16 *v43; // [rsp+C0h] [rbp-50h]
  const unsigned __int16 *v44; // [rsp+C8h] [rbp-48h]
  _SYSTEMTIME SystemTime; // [rsp+D0h] [rbp-40h] BYREF
  struct _SYSTEMTIME v46; // [rsp+E0h] [rbp-30h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v44 = a4;
  v42 = a3;
  v43 = a5;
  LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  if ( !a4 || (v9 = 1, *a4 != 46) )
    v9 = 0;
  AssociationPath = _GetAssociationPath(a4, v9, SubKey, v8);
  v11 = AssociationPath;
  if ( AssociationPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
    return v11;
  }
  v38 = 0;
  hKey = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsageToService();
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v12 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
  v11 = v12;
  if ( v12 )
  {
    if ( v12 > 0 )
      v11 = (unsigned __int16)v12 | 0x80070000;
  }
  else if ( v9 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a5[v15] );
    v16 = SHSetProtectedValue(hKey, v13, L"ProgId", v14, a5, 2 * v15 + 2);
    if ( !v16 )
    {
LABEL_9:
      v17 = 0;
      while ( 1 )
      {
        GetSystemTime(&SystemTime);
        *(_DWORD *)&SystemTime.wSecond = 0;
        lpSubKey = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
        v40 = -1LL;
        v41 = -1LL;
        TruncatedSystemTimeFromRegKey = HashAssociation(a3, a4, a5, &SystemTime, (unsigned __int16 **)&lpSubKey);
        v11 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
          break;
        v19 = lpSubKey;
        LODWORD(v35) = SystemTime.wMinute;
        LODWORD(v34) = SystemTime.wHour;
        LODWORD(lpdwDisposition) = SystemTime.wDay;
        LODWORD(phkResult) = SystemTime.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = SystemTime.wMonth;
        LODWORD(samDesired) = SystemTime.wYear;
        LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(
          a6,
          L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
          a4,
          a5,
          a3,
          samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v34,
          v35,
          lpSubKey);
        if ( v9 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpSubKey);
          v22 = SHSetProtectedValue(hKey, v20, L"Hash", v21, lpSubKey, 2 * v40 + 2);
          if ( v22 )
          {
            v11 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x96,
                    (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                    (const char *)v22,
                    dwOptionsa);
            goto LABEL_38;
          }
        }
        else
        {
          TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"Hash", v19);
          v11 = TruncatedSystemTimeFromRegKey;
          if ( TruncatedSystemTimeFromRegKey < 0 )
          {
            v26 = 154LL;
            goto LABEL_36;
          }
        }
        TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v23, &v46);
        v11 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
        {
          v26 = 159LL;
          goto LABEL_36;
        }
        if ( AreSystemTimesEqual(&SystemTime, &v46) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
LABEL_16:
          v11 = 0;
          goto LABEL_17;
        }
        if ( v17 == 1 )
        {
          LODWORD(v36) = v46.wYear;
          LODWORD(v35) = SystemTime.wMinute;
          LODWORD(v34) = SystemTime.wHour;
          LODWORD(lpdwDisposition) = SystemTime.wDay;
          LODWORD(phkResult) = SystemTime.wDayOfWeek;
          LODWORD(lpSecurityAttributes) = SystemTime.wMonth;
          LODWORD(samDesired) = SystemTime.wYear;
          LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(
            a6,
            L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
            v44,
            v43,
            v42,
            samDesired,
            lpSecurityAttributes,
            phkResult,
            lpdwDisposition,
            v34,
            v35,
            v36,
            v46.wMonth,
            v46.wDayOfWeek,
            v46.wDay,
            v46.wHour,
            v46.wMinute);
          v11 = -2147467259;
          v26 = 173LL;
          v27 = 2147500037LL;
          goto LABEL_37;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
        if ( ++v17 >= 2 )
          goto LABEL_16;
      }
      v26 = 143LL;
LABEL_36:
      v27 = (unsigned int)TruncatedSystemTimeFromRegKey;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
        (const char *)v27);
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
      goto LABEL_17;
    }
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x75,
            (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
            (const char *)v16,
            dwOptions);
  }
  else
  {
    v25 = SHRegSetString(hKey, L"UserChoice", L"ProgId", a5);
    v11 = v25;
    if ( v25 >= 0 )
      goto LABEL_9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79,
      (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v25);
  }
LABEL_17:
  if ( hKey )
    RegCloseKey(hKey);
  return v11;
}
