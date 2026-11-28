/*
 * XREFs of SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEC18
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180400648 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800562D4 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BFB60 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1803FE318 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1803FE530 (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1803FE898 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1803FE9F8 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEB70 (LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1803FF580 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803FFD84 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlug.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803FFDEC (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00_(
        HKEY__ *userSid,
        IMigrationContext *extOrProtocol,
        const wchar_t *progId,
        const wchar_t *logFunction,
        wchar_t *hkUser,
        const _SetUserChoiceAndHash::__l2::<lambda_56be8491b98e5c76c1f782b208efdf00> *migrationContext)
{
  unsigned int v8; // r9d
  bool v9; // r15
  HRESULT AssociationPath; // eax
  unsigned int v11; // ebx
  wil::ReportingKind v12; // edx
  bool v13; // cl
  unsigned __int64 v14; // r8
  unsigned int v15; // edx
  __int64 v16; // rcx
  const char *v17; // r8
  unsigned int v18; // r9d
  IMigrationContext *v19; // r8
  int OfflineRegLocationSubKey; // eax
  unsigned int v21; // edx
  LSTATUS Key; // eax
  const wchar_t *v23; // rdx
  unsigned int v24; // r9d
  __int64 v25; // rax
  unsigned int v26; // eax
  LSTATUS v27; // eax
  HRESULT v28; // eax
  int v29; // edi
  wchar_t *pszStringData; // rbx
  const wchar_t *v31; // rdx
  unsigned int v32; // r9d
  unsigned __int64 cchStringData; // rax
  unsigned int v34; // eax
  const wchar_t *v35; // rdx
  HRESULT v36; // r9d
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v42; // [rsp+48h] [rbp-C8h]
  __int64 v43; // [rsp+50h] [rbp-C0h]
  __int64 v44; // [rsp+58h] [rbp-B8h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > hk; // [rsp+90h] [rbp-80h] BYREF
  __int16 isMigrationRunningOffline; // [rsp+98h] [rbp-78h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > hash; // [rsp+A0h] [rbp-70h] BYREF
  const wchar_t *v48; // [rsp+B8h] [rbp-58h]
  wchar_t *v49; // [rsp+C0h] [rbp-50h]
  const wchar_t *v50; // [rsp+C8h] [rbp-48h]
  _SYSTEMTIME systemTime; // [rsp+D0h] [rbp-40h] BYREF
  _SYSTEMTIME regWriteSystemTime; // [rsp+E0h] [rbp-30h] BYREF
  WCHAR assocPath[264]; // [rsp+F0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+348h] [rbp+238h]

  v50 = logFunction;
  v48 = progId;
  v49 = hkUser;
  LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(
    migrationContext,
    (wchar_t *)L"SetDefault: Association=%ls, ProgId=%ls",
    logFunction,
    hkUser);
  if ( !logFunction || (v9 = 1, *logFunction != 46) )
    v9 = 0;
  AssociationPath = _GetAssociationPath(logFunction, v9, assocPath, v8);
  v11 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    isMigrationRunningOffline = 0;
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&hk);
    wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::ReportUsageToService(v13, v12, v14);
    if ( isMigrationRunningOffline == -1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v16, v15, v17, v18);
      memset(&hash, 0, sizeof(hash));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hash);
      hash._cchStringData = -1LL;
      hash._cchStringDataCapacity = -1LL;
      OfflineRegLocationSubKey = GetOfflineRegLocationSubKey(
                                   (HKEY__ *)0xFFFFFFFF80000001LL,
                                   assocPath,
                                   v19,
                                   &hash._pszStringData);
      v11 = OfflineRegLocationSubKey;
      if ( OfflineRegLocationSubKey < 0 )
      {
        v21 = 101;
LABEL_46:
        v36 = OfflineRegLocationSubKey;
LABEL_47:
        wil::details::in1diag3::Return_Hr(retaddr, v21, "internal\\onecoreshell\\inc\\userchoicecore.h", v36);
        goto LABEL_48;
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hk,
        0LL);
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, hash._pszStringData, 0, 0LL, 0, 0x2001Bu, 0LL, &hk.m_ptr, 0LL);
      v11 = Key;
      if ( Key )
      {
        if ( Key > 0 )
          v11 = (unsigned __int16)Key | 0x80070000;
LABEL_48:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hash);
        goto LABEL_49;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hash);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hk,
        0LL);
      v27 = RegCreateKeyExW(HKEY_CURRENT_USER, assocPath, 0, 0LL, 0, 0x2001Bu, 0LL, &hk.m_ptr, 0LL);
      v11 = v27;
      if ( v27 )
      {
        if ( v27 > 0 )
          v11 = (unsigned __int16)v27 | 0x80070000;
        goto LABEL_49;
      }
    }
    if ( v9 )
    {
      v25 = -1LL;
      do
        ++v25;
      while ( hkUser[v25] );
      v26 = SHSetProtectedValue(hk.m_ptr, v23, L"ProgId", v24, hkUser, 2 * v25 + 2);
      if ( v26 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                0x75u,
                "internal\\onecoreshell\\inc\\userchoicecore.h",
                (const char *)v26);
LABEL_49:
        Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&hk);
        return v11;
      }
    }
    else
    {
      v28 = SHRegSetString(hk.m_ptr, L"UserChoice", L"ProgId", (BYTE *)hkUser);
      v11 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x79u, "internal\\onecoreshell\\inc\\userchoicecore.h", v28);
        goto LABEL_49;
      }
    }
    v29 = 0;
    while ( 1 )
    {
      GetSystemTime(&systemTime);
      *(_DWORD *)&systemTime.wSecond = 0;
      memset(&hash, 0, sizeof(hash));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hash);
      hash._cchStringData = -1LL;
      hash._cchStringDataCapacity = -1LL;
      OfflineRegLocationSubKey = HashAssociation(progId, logFunction, hkUser, &systemTime, &hash._pszStringData);
      v11 = OfflineRegLocationSubKey;
      if ( OfflineRegLocationSubKey < 0 )
        break;
      pszStringData = hash._pszStringData;
      LODWORD(v43) = systemTime.wMinute;
      LODWORD(v42) = systemTime.wHour;
      LODWORD(lpdwDisposition) = systemTime.wDay;
      LODWORD(phkResult) = systemTime.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = systemTime.wMonth;
      LODWORD(samDesired) = systemTime.wYear;
      LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(
        migrationContext,
        (wchar_t *)L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        logFunction,
        hkUser,
        progId,
        samDesired,
        lpSecurityAttributes,
        phkResult,
        lpdwDisposition,
        v42,
        v43,
        hash._pszStringData);
      if ( v9 )
      {
        cchStringData = hash._cchStringData;
        if ( hash._cchStringData == -1LL )
        {
          if ( pszStringData )
          {
            do
              ++cchStringData;
            while ( pszStringData[cchStringData] );
          }
          else
          {
            cchStringData = 0LL;
          }
          hash._cchStringData = cchStringData;
        }
        v34 = SHSetProtectedValue(hk.m_ptr, v31, L"Hash", v32, pszStringData, 2 * cchStringData + 2);
        if ( v34 )
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  0x96u,
                  "internal\\onecoreshell\\inc\\userchoicecore.h",
                  (const char *)v34);
          goto LABEL_48;
        }
      }
      else
      {
        OfflineRegLocationSubKey = SHRegSetString(hk.m_ptr, L"UserChoice", L"Hash", (BYTE *)pszStringData);
        v11 = OfflineRegLocationSubKey;
        if ( OfflineRegLocationSubKey < 0 )
        {
          v21 = 154;
          goto LABEL_46;
        }
      }
      OfflineRegLocationSubKey = GetTruncatedSystemTimeFromRegKey(hk.m_ptr, v35, &regWriteSystemTime);
      v11 = OfflineRegLocationSubKey;
      if ( OfflineRegLocationSubKey < 0 )
      {
        v21 = 159;
        goto LABEL_46;
      }
      if ( AreSystemTimesEqual(&systemTime, &regWriteSystemTime) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hash);
LABEL_42:
        v11 = 0;
        goto LABEL_49;
      }
      if ( v29 == 1 )
      {
        LODWORD(v44) = regWriteSystemTime.wYear;
        LODWORD(v43) = systemTime.wMinute;
        LODWORD(v42) = systemTime.wHour;
        LODWORD(lpdwDisposition) = systemTime.wDay;
        LODWORD(phkResult) = systemTime.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = systemTime.wMonth;
        LODWORD(samDesired) = systemTime.wYear;
        LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(
          migrationContext,
          (wchar_t *)L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:"
                      "%02d:%02d:%02d:%02d:%02d",
          v50,
          v49,
          v48,
          samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v42,
          v43,
          v44,
          regWriteSystemTime.wMonth,
          regWriteSystemTime.wDayOfWeek,
          regWriteSystemTime.wDay,
          regWriteSystemTime.wHour,
          regWriteSystemTime.wMinute);
        v11 = -2147467259;
        v21 = 173;
        v36 = -2147467259;
        goto LABEL_47;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hash);
      if ( ++v29 >= 2 )
        goto LABEL_42;
    }
    v21 = 143;
    goto LABEL_46;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x52u, "internal\\onecoreshell\\inc\\userchoicecore.h", AssociationPath);
  return v11;
}
