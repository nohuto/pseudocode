/*
 * XREFs of ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804357A8
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180433AB0 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1IH@Z @ 0x180433D10 (-SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x180433D50 (-SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLIC.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804357A8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x18020B1DC (WPP_SF_dd_ea_18020B1DC.c)
 *     WPP_SF_Sd @ 0x1802A8494 (WPP_SF_Sd.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x180434128 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180434424 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180434728 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z @ 0x1804350E8 (-_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804351E4 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804354E8 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x180435670 (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804357A8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180436158 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     WPP_SF_SdSd @ 0x180436710 (WPP_SF_SdSd.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180436FC0 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x180437D48 (-IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenAppl.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180438EB4 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_SetRegisteredApp(
        CLockScreenApplicationManagerBase *this,
        __int32 type,
        const wchar_t *pszUserSid,
        wchar_t *pszAppId,
        IPropertyStore *ppsAppProperties,
        unsigned int uiOrder,
        bool fClear,
        bool fDeferBiUpdate)
{
  int _a2; // ebx
  int IsAppLockScreenCapable; // eax
  const wchar_t *v14; // r15
  wchar_t *v15; // rdx
  LOCK_SCREEN_APPLICATION_CAPABILITIES v16; // r8d
  unsigned int v17; // eax
  const wchar_t *v18; // rax
  CLockScreenApplicationManagerBase *v19; // rcx
  LSTATUS v20; // eax
  CLockScreenApplicationManagerBase *v21; // rcx
  const _GUID *v22; // r8
  wchar_t *v23; // r14
  int v24; // eax
  _QWORD *v25; // rcx
  unsigned __int16 v26; // dx
  bool v27; // r12
  int v28; // eax
  IPropertyStore *v29; // rcx
  IPropertyStore *v30; // rax
  wchar_t *v31; // rdi
  bool fNCBEnabled; // [rsp+50h] [rbp-B0h] BYREF
  bool fExist; // [rsp+51h] [rbp-AFh] BYREF
  int fCapable; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t *pszSid; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *pszRemovedPackageFullName; // [rsp+60h] [rbp-A0h] BYREF
  HKEY__ *hKey; // [rsp+68h] [rbp-98h] BYREF
  IPropertyStore *v39; // [rsp+70h] [rbp-90h]
  wchar_t *pszParentAppId; // [rsp+78h] [rbp-88h] BYREF
  wchar_t *pszAppIdToFree; // [rsp+80h] [rbp-80h] BYREF
  void *pSD; // [rsp+88h] [rbp-78h] BYREF
  _SECURITY_ATTRIBUTES sa; // [rsp+90h] [rbp-70h] BYREF
  wchar_t szNotificationKeyPath[260]; // [rsp+B0h] [rbp-50h] BYREF

  v39 = ppsAppProperties;
  _a2 = ValidateParams((LOCK_SCREEN_APPLICATION_CAPABILITIES)type, pszUserSid, &pszSid);
  if ( _a2 >= 0 )
  {
    _a2 = GetParentAppId(pszAppId, ppsAppProperties, &pszParentAppId);
    if ( (int)(_a2 + 0x80000000) >= 0 && _a2 != -2147023728 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
          (const _GUID *)pszAppId,
          _a2);
      goto LABEL_94;
    }
    fCapable = 1;
    fNCBEnabled = 0;
    if ( fClear )
    {
      v14 = 0LL;
    }
    else
    {
      if ( type == 16 )
        IsAppLockScreenCapable = this->IsAlarmCapable(this, pszAppId, &fCapable);
      else
        IsAppLockScreenCapable = CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
                                   this,
                                   pszAppId,
                                   ppsAppProperties,
                                   (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
                                   (IBackgroundTaskCapability *)&fCapable);
      v14 = 0LL;
      _a2 = IsAppLockScreenCapable;
      if ( IsAppLockScreenCapable < 0 )
        goto LABEL_20;
      v15 = pszAppId;
      if ( pszParentAppId )
        v15 = pszParentAppId;
      _a2 = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
              this,
              v15,
              uiOrder,
              (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
              pszUserSid,
              &fNCBEnabled);
      if ( _a2 < 0 )
        goto LABEL_20;
      if ( type == 1 || type == 16 )
      {
        if ( IsAvailablePositionForApp(pszAppId, pszSid, v16, this) )
        {
LABEL_25:
          if ( !fCapable )
          {
LABEL_33:
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xDu,
                WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
                uiOrder,
                type);
            _a2 = -2147024809;
            goto LABEL_93;
          }
LABEL_26:
          if ( type == 1 )
          {
            v17 = 1;
          }
          else if ( type == 2 )
          {
            v17 = 7;
          }
          else
          {
            v17 = type == 16;
          }
          if ( uiOrder >= v17 && uiOrder != -1 )
            goto LABEL_33;
          if ( type == 1 )
          {
            v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
          }
          else if ( type == 2 )
          {
            v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
          }
          else
          {
            v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
            if ( type != 16 )
              v18 = L"BadKey";
          }
          _a2 = StringCchPrintfW(szNotificationKeyPath, 0x104uLL, (wchar_t *)L"%s\\%s", pszSid, v18);
          if ( _a2 < 0 )
            goto LABEL_93;
          _a2 = CLockScreenApplicationManagerBase::_GetRegkeySD(v19, pszSid, &pSD);
          if ( _a2 < 0 )
            goto LABEL_93;
          *(_QWORD *)&sa.bInheritHandle = 0LL;
          sa.lpSecurityDescriptor = pSD;
          sa.nLength = 24;
          v20 = RegCreateKeyExW(HKEY_USERS, szNotificationKeyPath, 0, 0LL, 0, 0x2001Fu, &sa, &hKey, 0LL);
          _a2 = v20;
          if ( v20 > 0 )
            _a2 = (unsigned __int16)v20 | 0x80070000;
          if ( _a2 < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCu,
                WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
                (const _GUID *)szNotificationKeyPath,
                _a2);
            goto LABEL_92;
          }
          pszAppIdToFree = 0LL;
          v23 = 0LL;
          pszRemovedPackageFullName = 0LL;
          if ( uiOrder == -1 )
          {
            if ( !fClear )
            {
LABEL_53:
              if ( _a2 >= 0 && type == 2 )
              {
                if ( v23 )
                {
                  _a2 = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                          this,
                          LSAC_TILE,
                          pszSid,
                          v23,
                          v39,
                          0xFFFFFFFF,
                          1,
                          1);
                  if ( _a2 >= 0 )
                    _a2 = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                            this,
                            LSAC_ALARM,
                            pszSid,
                            v23,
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
                  goto LABEL_76;
                fExist = 0;
                v27 = 0;
                if ( uiOrder == -1 )
                {
                  v28 = CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
                          v21,
                          hKey,
                          &sa,
                          (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
                          pszAppId,
                          pszParentAppId,
                          fNCBEnabled);
                }
                else
                {
                  v28 = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                          v21,
                          hKey,
                          &sa,
                          (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
                          pszAppId,
                          pszParentAppId,
                          uiOrder,
                          fNCBEnabled,
                          &fExist);
                  v27 = fExist;
                }
                _a2 = v28;
                if ( v28 >= 0 )
                {
                  if ( !v27 )
                    v14 = pszAppId;
                  goto LABEL_76;
                }
                v25 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
                {
LABEL_76:
                  if ( _a2 >= 0 && !fDeferBiUpdate && (v14 || v23) )
                  {
                    if ( v23 && CompareStringOrdinal(v23, -1, pszAppId, -1, 1) == 2 )
                    {
                      v29 = v39;
                      v30 = v39;
                    }
                    else
                    {
                      v29 = v39;
                      v30 = 0LL;
                    }
                    v31 = pszRemovedPackageFullName;
                    if ( v14 != pszAppId )
                      v29 = 0LL;
                    _a2 = CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
                            (CLockScreenApplicationManagerBase *)v29,
                            pszSid,
                            (LOCK_SCREEN_APPLICATION_CAPABILITIES)v22,
                            v14,
                            v29,
                            v23,
                            v30,
                            pszRemovedPackageFullName);
                  }
                  else
                  {
                    v31 = pszRemovedPackageFullName;
                  }
                  CoTaskMemFree_0(pszAppIdToFree);
                  CoTaskMemFree_0(v31);
                  RegCloseKey(hKey);
LABEL_92:
                  LocalFree(pSD);
LABEL_93:
                  CoTaskMemFree_0(pszParentAppId);
LABEL_94:
                  LocalFree(pszSid);
                  return (unsigned int)_a2;
                }
                v26 = 11;
              }
              else
              {
                v25 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
                  goto LABEL_76;
                v26 = 10;
              }
              WPP_SF_SdSd(v25[2], v26, v22, pszAppId, uiOrder, szNotificationKeyPath, _a2);
              goto LABEL_76;
            }
            v24 = CLockScreenApplicationManagerBase::_RemoveAppByAppId(
                    v21,
                    hKey,
                    (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
                    pszAppId,
                    &pszRemovedPackageFullName);
            v23 = pszAppId;
          }
          else
          {
            v24 = CLockScreenApplicationManagerBase::_RemoveAppByOrder(
                    v21,
                    hKey,
                    (LOCK_SCREEN_APPLICATION_CAPABILITIES)type,
                    uiOrder,
                    &pszAppIdToFree,
                    &pszRemovedPackageFullName);
            v23 = pszAppIdToFree;
          }
          _a2 = v24;
          goto LABEL_53;
        }
        _a2 = -2147023552;
      }
      if ( _a2 < 0 )
      {
LABEL_20:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEu,
            WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
            (const _GUID *)pszAppId,
            _a2);
        goto LABEL_93;
      }
    }
    if ( fClear )
      goto LABEL_26;
    goto LABEL_25;
  }
  return (unsigned int)_a2;
}
