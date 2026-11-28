/*
 * XREFs of ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803CF3B0
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1803CD7B0 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1IH@Z @ 0x1803CDA00 (-SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x1803CDA30 (-SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLIC.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803CF3B0 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18005836B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x180198F78 (WPP_SF_Sd.c)
 *     WPP_SF_dd @ 0x18019A928 (WPP_SF_dd_ea_18019A928.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x1803CDE04 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x1803CE0EC (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x1803CE3D0 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z @ 0x1803CED34 (-_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803CEE20 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1803CF108 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x1803CF284 (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803CF3B0 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x1803CFD68 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     WPP_SF_SdSd @ 0x1803D02E4 (WPP_SF_SdSd.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1803D0B38 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x1803D1830 (-IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenAppl.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1803D28CC (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_SetRegisteredApp(
        LPVOID *a1,
        unsigned int a2,
        void *a3,
        const WCHAR *a4,
        struct IPropertyStore *a5,
        unsigned int a6,
        char a7,
        char a8)
{
  int ParentAppId; // ebx
  int IsAppLockScreenCapable; // eax
  unsigned __int16 *v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // eax
  int v15; // r8d
  const wchar_t *v16; // rax
  CLockScreenApplicationManagerBase *v17; // rcx
  LSTATUS v18; // eax
  __int64 v19; // r8
  __int64 v20; // rcx
  const WCHAR *v21; // rax
  _QWORD *v22; // rcx
  const WCHAR *v23; // rdi
  const WCHAR *v24; // rbx
  struct IPropertyStore *v25; // rcx
  struct IPropertyStore *v26; // rax
  int AvailableOrder; // eax
  bool *v28; // rcx
  bool v29; // zf
  void *v30; // rsi
  DWORD dwOptions[2]; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsa[2]; // [rsp+20h] [rbp-E0h]
  REGSAM samDesired[2]; // [rsp+28h] [rbp-D8h]
  REGSAM samDesireda[2]; // [rsp+28h] [rbp-D8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-D0h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributesa; // [rsp+30h] [rbp-D0h]
  int phkResult; // [rsp+38h] [rbp-C8h]
  int phkResulta; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v40; // [rsp+50h] [rbp-B0h] BYREF
  bool v41[7]; // [rsp+51h] [rbp-AFh] BYREF
  const WCHAR *v42; // [rsp+58h] [rbp-A8h]
  int v43; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL v44; // [rsp+68h] [rbp-98h] BYREF
  LPVOID *v45; // [rsp+70h] [rbp-90h]
  struct IPropertyStore *v46; // [rsp+78h] [rbp-88h]
  LPVOID v47; // [rsp+80h] [rbp-80h] BYREF
  LPCWCH lpString1; // [rsp+88h] [rbp-78h]
  HKEY hKey; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v50; // [rsp+98h] [rbp-68h] BYREF
  HLOCAL hMem; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR SubKey[264]; // [rsp+D0h] [rbp-30h] BYREF

  v45 = a1;
  v46 = a5;
  hMem = a3;
  ParentAppId = ValidateParams(a2, a3, &v44);
  if ( ParentAppId >= 0 )
  {
    ParentAppId = GetParentAppId(a4, v46, &v50);
    if ( (int)(ParentAppId + 0x80000000) >= 0 && ParentAppId != -2147023728 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
          (const wchar_t *)a4,
          ParentAppId);
      goto LABEL_95;
    }
    v43 = 1;
    v40 = 0;
    if ( a7 )
      goto LABEL_24;
    if ( a2 == 16 )
      IsAppLockScreenCapable = (*((__int64 (__fastcall **)(LPVOID *, const WCHAR *, int *))*v45 + 13))(v45, a4, &v43);
    else
      IsAppLockScreenCapable = CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
                                 v45,
                                 a4,
                                 (__int64)v46,
                                 a2,
                                 (struct IBackgroundTaskCapability *)&v43);
    ParentAppId = IsAppLockScreenCapable;
    if ( IsAppLockScreenCapable < 0 )
      goto LABEL_20;
    v12 = (unsigned __int16 *)a4;
    if ( v50 )
      v12 = v50;
    ParentAppId = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
                    v45,
                    v12,
                    a6,
                    a2,
                    hMem,
                    &v40);
    if ( ParentAppId < 0 )
      goto LABEL_20;
    if ( a2 == 1 || a2 == 16 )
    {
      if ( (unsigned __int8)IsAvailablePositionForApp(a4, v44, v13, v45) )
        goto LABEL_23;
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
      goto LABEL_94;
    }
LABEL_23:
    if ( !v43 )
    {
      v15 = a6;
      goto LABEL_34;
    }
LABEL_24:
    if ( a2 == 1 )
    {
      v14 = 1;
    }
    else if ( a2 == 2 )
    {
      v14 = 7;
    }
    else
    {
      v14 = a2 == 16;
    }
    v15 = a6;
    if ( a6 < v14 || a6 == -1 )
    {
      if ( a2 == 1 )
      {
        v16 = (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
      }
      else if ( a2 == 2 )
      {
        v16 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
      }
      else
      {
        v16 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
        if ( a2 != 16 )
          v16 = L"BadKey";
      }
      ParentAppId = StringCchPrintfW((wchar_t *)SubKey, 260LL, L"%s\\%s", v44, v16);
      if ( ParentAppId < 0 )
        goto LABEL_94;
      ParentAppId = CLockScreenApplicationManagerBase::_GetRegkeySD(v17, (const unsigned __int16 *)v44, &hMem);
      if ( ParentAppId < 0 )
        goto LABEL_94;
      SecurityAttributes.nLength = 24;
      *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
      SecurityAttributes.lpSecurityDescriptor = hMem;
      v18 = RegCreateKeyExW(HKEY_USERS, SubKey, 0, 0LL, 0, 0x2001Fu, &SecurityAttributes, &hKey, 0LL);
      ParentAppId = v18;
      if ( v18 > 0 )
        ParentAppId = (unsigned __int16)v18 | 0x80070000;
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
        goto LABEL_93;
      }
      v20 = a6;
      v21 = 0LL;
      pv = 0LL;
      lpString1 = 0LL;
      v47 = 0LL;
      v42 = 0LL;
      if ( a6 == -1 )
      {
        if ( !a7 )
        {
LABEL_52:
          if ( ParentAppId >= 0 && a2 == 2 )
          {
            if ( v21 )
            {
              LOBYTE(phkResult) = 1;
              LOBYTE(lpSecurityAttributes) = 1;
              samDesired[0] = -1;
              ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                              v45,
                              1LL,
                              v44,
                              v21,
                              v46,
                              *(_QWORD *)samDesired,
                              lpSecurityAttributes,
                              phkResult);
              if ( ParentAppId >= 0 )
              {
                LOBYTE(phkResulta) = 1;
                LOBYTE(lpSecurityAttributesa) = 1;
                samDesireda[0] = -1;
                ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                                v45,
                                16LL,
                                v44,
                                lpString1,
                                v46,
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
              goto LABEL_64;
            v41[0] = 0;
            if ( a6 == -1 )
            {
              LOBYTE(v20) = v40;
              AvailableOrder = CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
                                 v20,
                                 hKey,
                                 (__int64)&SecurityAttributes,
                                 a2,
                                 (__int64)a4,
                                 (__int64)v50,
                                 v40);
            }
            else
            {
              v28 = v41;
              LOBYTE(v28) = v40;
              AvailableOrder = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                                 (__int64)v28,
                                 hKey,
                                 &SecurityAttributes,
                                 a2,
                                 a4,
                                 v50,
                                 a6,
                                 v40,
                                 v41);
            }
            ParentAppId = AvailableOrder;
            if ( AvailableOrder >= 0 )
            {
              v23 = 0LL;
              if ( !v41[0] )
                v23 = a4;
              goto LABEL_65;
            }
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
            {
              v23 = 0LL;
LABEL_65:
              if ( ParentAppId >= 0 && !a8 && (v23 || lpString1) )
              {
                v24 = lpString1;
                if ( lpString1 && CompareStringOrdinal(lpString1, -1, a4, -1, 1) == 2 )
                {
                  v25 = v46;
                  v26 = v46;
                }
                else
                {
                  v25 = v46;
                  v26 = 0LL;
                }
                v29 = v23 == a4;
                v30 = v47;
                if ( !v29 )
                  v25 = 0LL;
                ParentAppId = CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
                                (__int64)v25,
                                (__int64)v44,
                                v19,
                                v23,
                                v25,
                                v24,
                                v26,
                                (unsigned __int16 *)v47);
              }
              else
              {
                v30 = v47;
              }
              CoTaskMemFree_0(pv);
              CoTaskMemFree_0(v30);
              RegCloseKey(hKey);
LABEL_93:
              LocalFree(hMem);
LABEL_94:
              CoTaskMemFree_0(v50);
LABEL_95:
              LocalFree(v44);
              return (unsigned int)ParentAppId;
            }
          }
          else
          {
            v22 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
              goto LABEL_64;
          }
          WPP_SF_SdSd(v22[2], a6, (__int64)SubKey, ParentAppId);
LABEL_64:
          v23 = v42;
          goto LABEL_65;
        }
        ParentAppId = CLockScreenApplicationManagerBase::_RemoveAppByAppId(a6, hKey, a2, a4, &v47);
        v21 = a4;
      }
      else
      {
        ParentAppId = CLockScreenApplicationManagerBase::_RemoveAppByOrder(
                        a6,
                        hKey,
                        a2,
                        a6,
                        (unsigned __int16 **)&pv,
                        &v47);
        v21 = (const WCHAR *)pv;
      }
      lpString1 = v21;
      goto LABEL_52;
    }
LABEL_34:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      dwOptions[0] = a2;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
        v15,
        *(_QWORD *)dwOptions);
    }
    ParentAppId = -2147024809;
    goto LABEL_94;
  }
  return (unsigned int)ParentAppId;
}
