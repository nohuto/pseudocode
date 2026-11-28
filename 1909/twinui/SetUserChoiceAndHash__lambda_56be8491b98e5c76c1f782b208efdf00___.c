/*
 * XREFs of SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180403DE8
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180405818 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003B144 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003BD64 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003C110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BE648 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804030E4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1804034E8 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x180403700 (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180403A68 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x180403BC8 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180403D40 (LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180404750 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180404F54 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlug.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180404FBC (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00_(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  char v8; // r15
  int AssociationPath; // eax
  unsigned int v10; // ebx
  struct IMigrationContext *v11; // r8
  int OfflineRegLocationSubKey; // eax
  __int64 v13; // rdx
  LSTATUS v14; // eax
  const unsigned __int16 *v15; // rdx
  unsigned int v16; // r9d
  __int64 v17; // rax
  unsigned int v18; // eax
  LSTATUS v19; // eax
  int v20; // eax
  int v21; // edi
  WCHAR *v22; // rbx
  const unsigned __int16 *v23; // rdx
  unsigned int v24; // r9d
  __int64 v25; // rax
  unsigned int v26; // eax
  const unsigned __int16 *v27; // rdx
  __int64 v28; // r9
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
  LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(
    a6,
    (size_t *)L"SetDefault: Association=%ls, ProgId=%ls",
    a4,
    a5);
  if ( !a4 || (v8 = 1, *a4 != 46) )
    v8 = 0;
  AssociationPath = _GetAssociationPath(a4, v8, (unsigned __int16 *)SubKey);
  v10 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    v38 = 0;
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
    wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsageToService();
    if ( v38 == -1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      lpSubKey = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
      v40 = -1LL;
      v41 = -1LL;
      OfflineRegLocationSubKey = GetOfflineRegLocationSubKey(
                                   HKEY_CURRENT_USER,
                                   (const unsigned __int16 *)SubKey,
                                   v11,
                                   (unsigned __int16 **)&lpSubKey);
      v10 = OfflineRegLocationSubKey;
      if ( OfflineRegLocationSubKey < 0 )
      {
        v13 = 101LL;
LABEL_46:
        v28 = (unsigned int)OfflineRegLocationSubKey;
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
          (const char *)v28);
        goto LABEL_48;
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v14 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
      v10 = v14;
      if ( v14 )
      {
        if ( v14 > 0 )
          v10 = (unsigned __int16)v14 | 0x80070000;
LABEL_48:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
        goto LABEL_49;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v19 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
      v10 = v19;
      if ( v19 )
      {
        if ( v19 > 0 )
          v10 = (unsigned __int16)v19 | 0x80070000;
        goto LABEL_49;
      }
    }
    if ( v8 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a5[v17] );
      v18 = SHSetProtectedValue(hKey, v15, L"ProgId", v16, a5, 2 * v17 + 2);
      if ( v18 )
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x75,
                (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
                (const char *)v18);
LABEL_49:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
        return v10;
      }
    }
    else
    {
      v20 = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)a5);
      v10 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x79,
          (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v20);
        goto LABEL_49;
      }
    }
    v21 = 0;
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
      OfflineRegLocationSubKey = HashAssociation(a3, a4, a5, &SystemTime, (unsigned __int16 **)&lpSubKey);
      v10 = OfflineRegLocationSubKey;
      if ( OfflineRegLocationSubKey < 0 )
        break;
      v22 = (WCHAR *)lpSubKey;
      LODWORD(v35) = SystemTime.wMinute;
      LODWORD(v34) = SystemTime.wHour;
      LODWORD(lpdwDisposition) = SystemTime.wDay;
      LODWORD(phkResult) = SystemTime.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = SystemTime.wMonth;
      LODWORD(samDesired) = SystemTime.wYear;
      LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(
        a6,
        (size_t *)L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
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
      if ( v8 )
      {
        v25 = v40;
        if ( v40 == -1 )
        {
          if ( v22 )
          {
            do
              ++v25;
            while ( v22[v25] );
          }
          else
          {
            v25 = 0LL;
          }
          v40 = v25;
        }
        v26 = SHSetProtectedValue(hKey, v23, L"Hash", v24, v22, 2 * v25 + 2);
        if ( v26 )
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x96,
                  (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
                  (const char *)v26);
          goto LABEL_48;
        }
      }
      else
      {
        OfflineRegLocationSubKey = SHRegSetString(hKey, L"UserChoice", L"Hash", (BYTE *)v22);
        v10 = OfflineRegLocationSubKey;
        if ( OfflineRegLocationSubKey < 0 )
        {
          v13 = 154LL;
          goto LABEL_46;
        }
      }
      OfflineRegLocationSubKey = GetTruncatedSystemTimeFromRegKey(hKey, v27, &v46);
      v10 = OfflineRegLocationSubKey;
      if ( OfflineRegLocationSubKey < 0 )
      {
        v13 = 159LL;
        goto LABEL_46;
      }
      if ( AreSystemTimesEqual(&SystemTime, &v46) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
LABEL_42:
        v10 = 0;
        goto LABEL_49;
      }
      if ( v21 == 1 )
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
          (size_t *)L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%"
                     "02d:%02d:%02d:%02d:%02d",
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
        v10 = -2147467259;
        v13 = 173LL;
        v28 = 2147500037LL;
        goto LABEL_47;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
      if ( ++v21 >= 2 )
        goto LABEL_42;
    }
    v13 = 143LL;
    goto LABEL_46;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)AssociationPath);
  return v10;
}
