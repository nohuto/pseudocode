/*
 * XREFs of ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180493EA8
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1804922B0 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1IH@Z @ 0x180492500 (-SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x180492530 (-SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLIC.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180493EA8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801CAD14 (WPP_SF_Sd.c)
 *     WPP_SF_dd @ 0x180245AC8 (WPP_SF_dd_ea_180245AC8.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x180492904 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180492BE4 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180492EC8 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z @ 0x18049382C (-_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180493918 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180493C00 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x180493D7C (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180493EA8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180494860 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     WPP_SF_SdSd @ 0x180494DDC (WPP_SF_SdSd.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180495630 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x180496334 (-IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenAppl.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804973CC (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_SetRegisteredApp(
        CLockScreenApplicationManagerBase *this,
        __int32 type,
        wchar_t *pszUserSid,
        wchar_t *pszAppId,
        IPropertyStore *ppsAppProperties,
        unsigned int uiOrder,
        bool fClear,
        bool fDeferBiUpdate)
{
  int _a2; // ebx
  int IsAppLockScreenCapable; // eax
  wchar_t *v12; // rdx
  LOCK_SCREEN_APPLICATION_CAPABILITIES v13; // r8d
  unsigned int v14; // eax
  int v15; // r8d
  const wchar_t *v16; // rax
  CLockScreenApplicationManagerBase *v17; // rcx
  LSTATUS v18; // eax
  const _GUID *v19; // r8
  CLockScreenApplicationManagerBase *v20; // rcx
  wchar_t *v21; // rax
  _QWORD *v22; // rcx
  unsigned __int16 v23; // dx
  wchar_t *v24; // rdi
  wchar_t *v25; // rbx
  IPropertyStore *v26; // rcx
  IPropertyStore *v27; // rax
  int v28; // eax
  bool *v29; // rcx
  bool v30; // zf
  wchar_t *v31; // rsi
  bool fNCBEnabled; // [rsp+50h] [rbp-B0h] BYREF
  bool fExist[7]; // [rsp+51h] [rbp-AFh] BYREF
  wchar_t *ppsAddedAppProperties; // [rsp+58h] [rbp-A8h]
  IBackgroundTaskCapability fCapable; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *pszSid; // [rsp+68h] [rbp-98h] BYREF
  CLockScreenApplicationManagerBase *v38; // [rsp+70h] [rbp-90h]
  IPropertyStore *v39; // [rsp+78h] [rbp-88h]
  wchar_t *pszRemovedPackageFullName; // [rsp+80h] [rbp-80h] BYREF
  LPCWCH lpString1; // [rsp+88h] [rbp-78h]
  HKEY__ *hKey; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *pszParentAppId; // [rsp+98h] [rbp-68h] BYREF
  void *pSD; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t *pszAppIdToFree; // [rsp+A8h] [rbp-58h] BYREF
  _SECURITY_ATTRIBUTES sa; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR szNotificationKeyPath[264]; // [rsp+D0h] [rbp-30h] BYREF

  v38 = this;
  v39 = ppsAppProperties;
  pSD = pszUserSid;
  _a2 = ValidateParams((LOCK_SCREEN_APPLICATION_CAPABILITIES)type, pszUserSid, &pszSid);
  if ( _a2 >= 0 )
  {
    _a2 = GetParentAppId(pszAppId, v39, &pszParentAppId);
    if ( (int)(_a2 + 0x80000000) >= 0 && _a2 != -2147023728 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
          pszAppId,
          _a2);
      goto LABEL_96;
    }
    LODWORD(fCapable.__vftable) = 1;
    fNCBEnabled = 0;
    if ( fClear )
      goto LABEL_24;
    if ( type == 16 )
      IsAppLockScreenCapable = v38->IsAlarmCapable(v38, pszAppId, (int *)&fCapable);
    else
      IsAppLockScreenCapable = CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
                                 v38,
                                 pszAppId,
                                 v39,
                                 (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
                                 &fCapable);
    _a2 = IsAppLockScreenCapable;
    if ( IsAppLockScreenCapable < 0 )
      goto LABEL_20;
    v12 = pszAppId;
    if ( pszParentAppId )
      v12 = pszParentAppId;
    _a2 = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
            v38,
            v12,
            uiOrder,
            (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
            (const wchar_t *)pSD,
            &fNCBEnabled);
    if ( _a2 < 0 )
      goto LABEL_20;
    if ( type == 1 || type == 16 )
    {
      if ( IsAvailablePositionForApp(pszAppId, pszSid, v13, v38) )
        goto LABEL_23;
      _a2 = -2147023552;
    }
    if ( _a2 < 0 )
    {
LABEL_20:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
          pszAppId,
          _a2);
      goto LABEL_95;
    }
LABEL_23:
    if ( !LODWORD(fCapable.__vftable) )
    {
      v15 = uiOrder;
      goto LABEL_34;
    }
LABEL_24:
    if ( type == 1 )
    {
      v14 = 1;
    }
    else if ( type == 2 )
    {
      v14 = 7;
    }
    else
    {
      v14 = type == 16;
    }
    v15 = uiOrder;
    if ( uiOrder < v14 || uiOrder == -1 )
    {
      if ( type == 1 )
      {
        v16 = (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
      }
      else if ( type == 2 )
      {
        v16 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
      }
      else
      {
        v16 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
        if ( type != 16 )
          v16 = L"BadKey";
      }
      _a2 = StringCchPrintfW(szNotificationKeyPath, 0x104uLL, L"%s\\%s", pszSid, v16);
      if ( _a2 < 0 )
        goto LABEL_95;
      _a2 = CLockScreenApplicationManagerBase::_GetRegkeySD(v17, pszSid, &pSD);
      if ( _a2 < 0 )
        goto LABEL_95;
      sa.nLength = 24;
      *(_QWORD *)&sa.bInheritHandle = 0LL;
      sa.lpSecurityDescriptor = pSD;
      v18 = RegCreateKeyExW(HKEY_USERS, szNotificationKeyPath, 0, 0LL, 0, 0x2001Fu, &sa, &hKey, 0LL);
      _a2 = v18;
      if ( v18 > 0 )
        _a2 = (unsigned __int16)v18 | 0x80070000;
      if ( _a2 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
            szNotificationKeyPath,
            _a2);
        goto LABEL_94;
      }
      v20 = (CLockScreenApplicationManagerBase *)uiOrder;
      v21 = 0LL;
      pszAppIdToFree = 0LL;
      lpString1 = 0LL;
      pszRemovedPackageFullName = 0LL;
      ppsAddedAppProperties = 0LL;
      if ( uiOrder == -1 )
      {
        if ( !fClear )
        {
LABEL_52:
          if ( _a2 >= 0 && type == 2 )
          {
            if ( v21 )
            {
              _a2 = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                      v38,
                      LSAC_TILE,
                      pszSid,
                      v21,
                      v39,
                      0xFFFFFFFF,
                      1,
                      1);
              if ( _a2 >= 0 )
                _a2 = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                        v38,
                        LSAC_ALARM,
                        pszSid,
                        lpString1,
                        v39,
                        0xFFFFFFFF,
                        1,
                        1);
            }
          }
          if ( _a2 == -2147024894 || _a2 == -2147023728 )
            _a2 = 0;
          if ( _a2 >= 0 )
          {
            if ( fClear )
              goto LABEL_65;
            fExist[0] = 0;
            if ( uiOrder == -1 )
            {
              LOBYTE(v20) = fNCBEnabled;
              v28 = CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
                      v20,
                      hKey,
                      &sa,
                      (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
                      pszAppId,
                      pszParentAppId,
                      fNCBEnabled);
            }
            else
            {
              v29 = fExist;
              LOBYTE(v29) = fNCBEnabled;
              v28 = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                      (CLockScreenApplicationManagerBase *)v29,
                      hKey,
                      &sa,
                      (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
                      pszAppId,
                      pszParentAppId,
                      uiOrder,
                      fNCBEnabled,
                      fExist);
            }
            _a2 = v28;
            if ( v28 >= 0 )
            {
              v24 = 0LL;
              if ( !fExist[0] )
                v24 = pszAppId;
              goto LABEL_66;
            }
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
            {
              v24 = 0LL;
LABEL_66:
              if ( _a2 >= 0 && !fDeferBiUpdate && (v24 || lpString1) )
              {
                v25 = (wchar_t *)lpString1;
                if ( lpString1 && CompareStringOrdinal(lpString1, -1, pszAppId, -1, 1) == 2 )
                {
                  v26 = v39;
                  v27 = v39;
                }
                else
                {
                  v26 = v39;
                  v27 = 0LL;
                }
                v30 = v24 == pszAppId;
                v31 = pszRemovedPackageFullName;
                if ( !v30 )
                  v26 = 0LL;
                _a2 = CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
                        (CLockScreenApplicationManagerBase *)v26,
                        pszSid,
                        (LOCK_SCREEN_APPLICATION_CAPABILITIES)v19,
                        v24,
                        v26,
                        v25,
                        v27,
                        pszRemovedPackageFullName);
              }
              else
              {
                v31 = pszRemovedPackageFullName;
              }
              CoTaskMemFree_0(pszAppIdToFree);
              CoTaskMemFree_0(v31);
              RegCloseKey(hKey);
LABEL_94:
              LocalFree(pSD);
LABEL_95:
              CoTaskMemFree_0(pszParentAppId);
LABEL_96:
              LocalFree(pszSid);
              return (unsigned int)_a2;
            }
            v23 = 11;
          }
          else
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
              goto LABEL_65;
            v23 = 10;
          }
          WPP_SF_SdSd(v22[2], v23, v19, pszAppId, uiOrder, szNotificationKeyPath, _a2);
LABEL_65:
          v24 = ppsAddedAppProperties;
          goto LABEL_66;
        }
        _a2 = CLockScreenApplicationManagerBase::_RemoveAppByAppId(
                (CLockScreenApplicationManagerBase *)uiOrder,
                hKey,
                (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
                pszAppId,
                &pszRemovedPackageFullName);
        v21 = pszAppId;
      }
      else
      {
        _a2 = CLockScreenApplicationManagerBase::_RemoveAppByOrder(
                (CLockScreenApplicationManagerBase *)uiOrder,
                hKey,
                (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
                uiOrder,
                &pszAppIdToFree,
                &pszRemovedPackageFullName);
        v21 = pszAppIdToFree;
      }
      lpString1 = v21;
      goto LABEL_52;
    }
LABEL_34:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids, v15, type);
    _a2 = -2147024809;
    goto LABEL_95;
  }
  return (unsigned int)_a2;
}
