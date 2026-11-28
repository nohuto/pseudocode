/*
 * XREFs of ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18041B020
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180419330 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1IH@Z @ 0x180419590 (-SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x1804195D0 (-SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLIC.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18041B020 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18009D0AD (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x1801F1FCC (WPP_SF_dd_ea_1801F1FCC.c)
 *     WPP_SF_Sd @ 0x1801F3C18 (WPP_SF_Sd.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x1804199A8 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180419CA4 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180419FA0 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z @ 0x18041A960 (-_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18041AA5C (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18041AD60 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x18041AEE8 (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18041B020 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18041B9E0 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     WPP_SF_SdSd @ 0x18041BF98 (WPP_SF_SdSd.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x18041C85C (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x18041D5EC (-IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenAppl.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18041E758 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_SetRegisteredApp(
        LPVOID *a1,
        unsigned int a2,
        __int64 a3,
        const WCHAR *a4,
        struct IPropertyStore *a5,
        unsigned int a6,
        char a7,
        char a8)
{
  int ParentAppId; // ebx
  int IsAppLockScreenCapable; // eax
  const WCHAR *v14; // r15
  unsigned __int16 *v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // eax
  const wchar_t *v18; // rax
  CLockScreenApplicationManagerBase *v19; // rcx
  LSTATUS v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  const WCHAR *v23; // r14
  int v24; // eax
  _QWORD *v25; // rcx
  int v26; // edx
  bool v27; // r12
  int AvailableOrder; // eax
  struct IPropertyStore *v29; // rcx
  struct IPropertyStore *v30; // rax
  void *v31; // rdi
  DWORD dwOptions[2]; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsa[2]; // [rsp+20h] [rbp-E0h]
  REGSAM samDesired[2]; // [rsp+28h] [rbp-D8h]
  REGSAM samDesireda[2]; // [rsp+28h] [rbp-D8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-D0h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributesa; // [rsp+30h] [rbp-D0h]
  int phkResult; // [rsp+38h] [rbp-C8h]
  int phkResulta; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v41; // [rsp+50h] [rbp-B0h] BYREF
  bool v42; // [rsp+51h] [rbp-AFh] BYREF
  int v43; // [rsp+54h] [rbp-ACh] BYREF
  HLOCAL v44; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v45; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  struct IPropertyStore *v47; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v48; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL hMem; // [rsp+88h] [rbp-78h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+B0h] [rbp-50h] BYREF

  v47 = a5;
  ParentAppId = ValidateParams(a2, a3, &v44);
  if ( ParentAppId >= 0 )
  {
    ParentAppId = GetParentAppId(a4, a5, &v48);
    if ( (int)(ParentAppId + 0x80000000) >= 0 && ParentAppId != -2147023728 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
          (const wchar_t *)a4,
          ParentAppId);
      goto LABEL_94;
    }
    v43 = 1;
    v41 = 0;
    if ( a7 )
    {
      v14 = 0LL;
    }
    else
    {
      if ( a2 == 16 )
        IsAppLockScreenCapable = (*((__int64 (__fastcall **)(LPVOID *, const WCHAR *, int *))*a1 + 13))(a1, a4, &v43);
      else
        IsAppLockScreenCapable = CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
                                   a1,
                                   a4,
                                   (__int64)a5,
                                   a2,
                                   (struct IBackgroundTaskCapability *)&v43);
      v14 = 0LL;
      ParentAppId = IsAppLockScreenCapable;
      if ( IsAppLockScreenCapable < 0 )
        goto LABEL_20;
      v15 = (unsigned __int16 *)a4;
      if ( v48 )
        v15 = v48;
      ParentAppId = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
                      a1,
                      v15,
                      a6,
                      a2,
                      a3,
                      &v41);
      if ( ParentAppId < 0 )
        goto LABEL_20;
      if ( a2 == 1 || a2 == 16 )
      {
        if ( (unsigned __int8)IsAvailablePositionForApp(a4, v44, v16, a1) )
        {
LABEL_25:
          if ( !v43 )
          {
LABEL_33:
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              dwOptions[0] = a2;
              WPP_SF_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xDu,
                &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
                a6,
                *(_QWORD *)dwOptions);
            }
            ParentAppId = -2147024809;
            goto LABEL_93;
          }
LABEL_26:
          if ( a2 == 1 )
          {
            v17 = 1;
          }
          else if ( a2 == 2 )
          {
            v17 = 7;
          }
          else
          {
            v17 = a2 == 16;
          }
          if ( a6 >= v17 && a6 != -1 )
            goto LABEL_33;
          if ( a2 == 1 )
          {
            v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
          }
          else if ( a2 == 2 )
          {
            v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
          }
          else
          {
            v18 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
            if ( a2 != 16 )
              v18 = L"BadKey";
          }
          ParentAppId = StringCchPrintfW((unsigned __int16 *)SubKey, 0x104uLL, (size_t *)L"%s\\%s", v44, v18);
          if ( ParentAppId < 0 )
            goto LABEL_93;
          ParentAppId = CLockScreenApplicationManagerBase::_GetRegkeySD(v19, (const unsigned __int16 *)v44, &hMem);
          if ( ParentAppId < 0 )
            goto LABEL_93;
          *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
          SecurityAttributes.lpSecurityDescriptor = hMem;
          SecurityAttributes.nLength = 24;
          v20 = RegCreateKeyExW(HKEY_USERS, SubKey, 0, 0LL, 0, 0x2001Fu, &SecurityAttributes, &hKey, 0LL);
          ParentAppId = v20;
          if ( v20 > 0 )
            ParentAppId = (unsigned __int16)v20 | 0x80070000;
          if ( ParentAppId < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              dwOptionsa[0] = ParentAppId;
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCu,
                &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
                (const wchar_t *)SubKey,
                *(_QWORD *)dwOptionsa);
            }
            goto LABEL_92;
          }
          pv = 0LL;
          v23 = 0LL;
          v45 = 0LL;
          if ( a6 == -1 )
          {
            if ( !a7 )
            {
LABEL_53:
              if ( ParentAppId >= 0 && a2 == 2 )
              {
                if ( v23 )
                {
                  LOBYTE(phkResult) = 1;
                  LOBYTE(lpSecurityAttributes) = 1;
                  samDesired[0] = -1;
                  ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                                  a1,
                                  1LL,
                                  v44,
                                  v23,
                                  v47,
                                  *(_QWORD *)samDesired,
                                  lpSecurityAttributes,
                                  phkResult);
                  if ( ParentAppId >= 0 )
                  {
                    LOBYTE(phkResulta) = 1;
                    LOBYTE(lpSecurityAttributesa) = 1;
                    samDesireda[0] = -1;
                    ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                                    a1,
                                    16LL,
                                    v44,
                                    v23,
                                    v47,
                                    *(_QWORD *)samDesireda,
                                    lpSecurityAttributesa,
                                    phkResulta);
                  }
                }
              }
              if ( ParentAppId == -2147024894 || ParentAppId == -2147023728 )
                ParentAppId = 0;
              if ( ParentAppId >= 0 )
              {
                if ( a7 )
                  goto LABEL_76;
                v42 = 0;
                v27 = 0;
                if ( a6 == -1 )
                {
                  AvailableOrder = CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
                                     v21,
                                     hKey,
                                     (__int64)&SecurityAttributes,
                                     a2,
                                     (__int64)a4,
                                     (__int64)v48,
                                     v41);
                }
                else
                {
                  AvailableOrder = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                                     v21,
                                     hKey,
                                     &SecurityAttributes,
                                     a2,
                                     a4,
                                     v48,
                                     a6,
                                     v41,
                                     &v42);
                  v27 = v42;
                }
                ParentAppId = AvailableOrder;
                if ( AvailableOrder >= 0 )
                {
                  if ( !v27 )
                    v14 = a4;
                  goto LABEL_76;
                }
                v25 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
                {
LABEL_76:
                  if ( ParentAppId >= 0 && !a8 && (v14 || v23) )
                  {
                    if ( v23 && CompareStringOrdinal(v23, -1, a4, -1, 1) == 2 )
                    {
                      v29 = v47;
                      v30 = v47;
                    }
                    else
                    {
                      v29 = v47;
                      v30 = 0LL;
                    }
                    v31 = v45;
                    if ( v14 != a4 )
                      v29 = 0LL;
                    ParentAppId = CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
                                    (__int64)v29,
                                    (__int64)v44,
                                    v22,
                                    v14,
                                    v29,
                                    v23,
                                    v30,
                                    (unsigned __int16 *)v45);
                  }
                  else
                  {
                    v31 = v45;
                  }
                  CoTaskMemFree_0(pv);
                  CoTaskMemFree_0(v31);
                  RegCloseKey(hKey);
LABEL_92:
                  LocalFree(hMem);
LABEL_93:
                  CoTaskMemFree_0(v48);
LABEL_94:
                  LocalFree(v44);
                  return (unsigned int)ParentAppId;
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
              WPP_SF_SdSd(v25[2], v26, v22, (_DWORD)a4, a6, (__int64)SubKey, ParentAppId);
              goto LABEL_76;
            }
            v24 = CLockScreenApplicationManagerBase::_RemoveAppByAppId(v21, hKey, a2, a4, &v45);
            v23 = a4;
          }
          else
          {
            v24 = CLockScreenApplicationManagerBase::_RemoveAppByOrder(v21, hKey, a2, a6, (char **)&pv, &v45);
            v23 = (const WCHAR *)pv;
          }
          ParentAppId = v24;
          goto LABEL_53;
        }
        ParentAppId = -2147023552;
      }
      if ( ParentAppId < 0 )
      {
LABEL_20:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          dwOptions[0] = ParentAppId;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEu,
            &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
            (const wchar_t *)a4,
            *(_QWORD *)dwOptions);
        }
        goto LABEL_93;
      }
    }
    if ( a7 )
      goto LABEL_26;
    goto LABEL_25;
  }
  return (unsigned int)ParentAppId;
}
