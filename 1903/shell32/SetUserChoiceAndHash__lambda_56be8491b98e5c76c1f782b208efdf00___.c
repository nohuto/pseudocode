/*
 * XREFs of SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180033E0C
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1800322A4 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x180032380 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1800323B0 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180032404 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlug.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800340C8 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180034388 (LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800610A0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800613FC (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180065A60 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A4590 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802588C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA918 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1804FAF00 (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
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
  LSTATUS v11; // eax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r9d
  __int64 v14; // rax
  unsigned int v15; // eax
  int v16; // edi
  int TruncatedSystemTimeFromRegKey; // eax
  const unsigned __int16 *v18; // rbx
  const unsigned __int16 *v19; // rdx
  unsigned int v20; // r9d
  unsigned int v21; // eax
  const unsigned __int16 *v22; // rdx
  int v24; // eax
  __int64 v25; // rdx
  int dwOptions; // [rsp+20h] [rbp-F0h]
  int dwOptionsa; // [rsp+20h] [rbp-F0h]
  unsigned int dwOptionsb; // [rsp+20h] [rbp-F0h]
  unsigned int dwOptionsc; // [rsp+20h] [rbp-F0h]
  int dwOptionsd; // [rsp+20h] [rbp-F0h]
  HKEY hKey; // [rsp+90h] [rbp-80h] BYREF
  __int16 v32; // [rsp+98h] [rbp-78h]
  LPCWSTR lpSubKey; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-68h]
  __int64 v35; // [rsp+B0h] [rbp-60h]
  const unsigned __int16 *v36; // [rsp+B8h] [rbp-58h]
  unsigned __int16 *v37; // [rsp+C0h] [rbp-50h]
  const unsigned __int16 *v38; // [rsp+C8h] [rbp-48h]
  _SYSTEMTIME SystemTime; // [rsp+D0h] [rbp-40h] BYREF
  struct _SYSTEMTIME v40; // [rsp+E0h] [rbp-30h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v38 = a4;
  v36 = a3;
  v37 = a5;
  LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  if ( !a4 || (v8 = 1, *a4 != 46) )
    v8 = 0;
  AssociationPath = _GetAssociationPath(a4, v8, SubKey);
  v10 = AssociationPath;
  if ( AssociationPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath,
      dwOptions);
    return v10;
  }
  v32 = 0;
  hKey = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsageToService();
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v11 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
  v10 = v11;
  if ( v11 )
  {
    if ( v11 > 0 )
      v10 = (unsigned __int16)v11 | 0x80070000;
  }
  else if ( v8 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a5[v14] );
    v15 = SHSetProtectedValue(hKey, v12, L"ProgId", v13, a5, 2 * v14 + 2);
    if ( !v15 )
    {
LABEL_9:
      v16 = 0;
      while ( 1 )
      {
        GetSystemTime(&SystemTime);
        *(_DWORD *)&SystemTime.wSecond = 0;
        lpSubKey = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpSubKey);
        v34 = -1LL;
        v35 = -1LL;
        TruncatedSystemTimeFromRegKey = HashAssociation(a3, a4, a5, &SystemTime, (unsigned __int16 **)&lpSubKey);
        v10 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
          break;
        v18 = lpSubKey;
        dwOptionsc = (unsigned int)a3;
        LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(
          a6,
          L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
          a4,
          a5);
        if ( v8 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpSubKey);
          v21 = SHSetProtectedValue(hKey, v19, L"Hash", v20, lpSubKey, 2 * v34 + 2);
          if ( v21 )
          {
            v10 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x96,
                    (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                    (const char *)v21,
                    dwOptionsc);
            goto LABEL_37;
          }
        }
        else
        {
          TruncatedSystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoice", L"Hash", v18);
          v10 = TruncatedSystemTimeFromRegKey;
          if ( TruncatedSystemTimeFromRegKey < 0 )
          {
            v25 = 154LL;
            goto LABEL_36;
          }
        }
        TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v22, &v40);
        v10 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
        {
          v25 = 159LL;
          goto LABEL_36;
        }
        if ( AreSystemTimesEqual(&SystemTime, &v40) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpSubKey);
LABEL_16:
          v10 = 0;
          goto LABEL_17;
        }
        if ( v16 == 1 )
        {
          dwOptionsd = (int)v36;
          LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(
            a6,
            L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
            v38,
            v37);
          v10 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAD,
            (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
            (const char *)0x80004005LL,
            dwOptionsd);
          goto LABEL_37;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpSubKey);
        if ( ++v16 >= 2 )
          goto LABEL_16;
      }
      v25 = 143LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)TruncatedSystemTimeFromRegKey,
        dwOptionsc);
LABEL_37:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpSubKey);
      goto LABEL_17;
    }
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x75,
            (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
            (const char *)v15,
            dwOptionsb);
  }
  else
  {
    v24 = SHRegSetString(hKey, L"UserChoice", L"ProgId", a5);
    v10 = v24;
    if ( v24 >= 0 )
      goto LABEL_9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79,
      (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v24,
      dwOptionsa);
  }
LABEL_17:
  if ( hKey )
    RegCloseKey(hKey);
  return v10;
}
