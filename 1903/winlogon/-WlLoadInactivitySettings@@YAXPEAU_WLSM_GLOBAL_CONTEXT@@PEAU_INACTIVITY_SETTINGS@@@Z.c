/*
 * XREFs of ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14005FC60
 * Callers:
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14005F348 (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14005F5AC (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005F8C8 (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14005FA28 (-WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140003BF0 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140033130 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140033520 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140058388 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     WPP_SF_ddS @ 0x1400603D4 (WPP_SF_ddS.c)
 */

void __fastcall WlLoadInactivitySettings(struct _WLSM_GLOBAL_CONTEXT *a1, struct _INACTIVITY_SETTINGS *a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v3; // rsi
  int v4; // r13d
  int v5; // r15d
  unsigned int v6; // edi
  __int64 v7; // rcx
  LSTATUS v8; // eax
  HKEY v9; // rcx
  int v10; // eax
  unsigned int v11; // r9d
  _WORD *v12; // rsi
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  struct _WLSM_GLOBAL_CONTEXT *v15; // rcx
  int v16; // edx
  int v17; // r8d
  unsigned int v18; // eax
  int v19; // eax
  CUser *v20; // rcx
  CMachine *v21; // rcx
  DWORD cbData; // [rsp+30h] [rbp-488h] BYREF
  DWORD Type; // [rsp+34h] [rbp-484h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-480h] BYREF
  unsigned int v25[2]; // [rsp+40h] [rbp-478h] BYREF
  int v26; // [rsp+48h] [rbp-470h]
  unsigned int v27; // [rsp+4Ch] [rbp-46Ch]
  HKEY phkResult; // [rsp+50h] [rbp-468h] BYREF
  int v29; // [rsp+58h] [rbp-460h]
  __int16 v30; // [rsp+5Eh] [rbp-45Ah]
  size_t Data[66]; // [rsp+60h] [rbp-458h] BYREF
  size_t Dst[66]; // [rsp+270h] [rbp-248h] BYREF

  v3 = a1;
  *(_QWORD *)v25 = a1;
  hKey = 0LL;
  phkResult = 0LL;
  v4 = 0;
  v29 = 0;
  v5 = 0;
  v6 = 0;
  memset_0(a2, 0, 0x224uLL);
  v7 = *((_QWORD *)v3 + 4);
  if ( v7 )
  {
    v9 = *(HKEY *)(v7 + 224);
    phkResult = v9;
LABEL_9:
    if ( !RegOpenKeyExW(v9, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaverIsSecure", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !*(&v30 + ((unsigned __int64)cbData >> 1)) )
          {
            v5 = _wtoi((const wchar_t *)Data);
            v26 = v5;
          }
        }
        else
        {
          if ( Type == 4 )
            v5 = Data[0];
          v26 = v5;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !*(&v30 + ((unsigned __int64)cbData >> 1)) )
          {
            v6 = _wtoi((const wchar_t *)Data);
            v27 = v6;
          }
        }
        else
        {
          if ( Type == 4 )
            v6 = Data[0];
          v27 = v6;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, &Type, (LPBYTE)Data, &cbData)
        && Type == 1
        && !*(&v30 + ((unsigned __int64)cbData >> 1)) )
      {
        StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, Data);
      }
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            phkResult,
            L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaverIsSecure", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !*(&v30 + ((unsigned __int64)cbData >> 1)) )
          {
            v5 = _wtoi((const wchar_t *)Data);
            v26 = v5;
          }
        }
        else
        {
          if ( Type == 4 )
            v5 = Data[0];
          v26 = v5;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !*(&v30 + ((unsigned __int64)cbData >> 1)) )
          {
            v6 = _wtoi((const wchar_t *)Data);
            v27 = v6;
          }
        }
        else
        {
          if ( Type == 4 )
            v6 = Data[0];
          v27 = v6;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, &Type, (LPBYTE)Data, &cbData)
        && Type == 1
        && !*(&v30 + ((unsigned __int64)cbData >> 1)) )
      {
        StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, Data);
      }
      RegCloseKey(hKey);
    }
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x20019u,
           &hKey) )
    {
LABEL_69:
      if ( v6 == 1 )
      {
        v12 = (_WORD *)((char *)a2 + 12);
        if ( *((_WORD *)a2 + 6) && _wcsicmp((const wchar_t *)a2 + 6, L"(NONE)") )
        {
          if ( ExpandEnvironmentStringsW((LPCWSTR)a2 + 6, (LPWSTR)Dst, 0x104u) - 1 <= 0x103 )
          {
            StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, Dst);
            StringCchCatW((unsigned __int16 *)a2 + 6, 268LL, (size_t *)L" /s");
            goto LABEL_83;
          }
          *v12 = 0;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_83;
          }
          v14 = 20;
        }
        else
        {
          *v12 = 0;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_83;
          }
          v14 = 19;
        }
        WPP_SF_(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
      }
LABEL_83:
      v3 = *(struct _WLSM_GLOBAL_CONTEXT **)v25;
      goto LABEL_84;
    }
    *((_DWORD *)a2 + 1) = 5;
    cbData = 520;
    if ( !RegQueryValueExW(hKey, L"ScreenSaverGracePeriod", 0LL, &Type, (LPBYTE)Data, &cbData) )
    {
      if ( Type == 1 )
      {
        if ( cbData <= 2 || *(&v30 + ((unsigned __int64)cbData >> 1)) )
          goto LABEL_62;
        v10 = _wtoi((const wchar_t *)Data);
        goto LABEL_61;
      }
      if ( Type == 4 )
      {
        v10 = Data[0];
LABEL_61:
        *((_DWORD *)a2 + 1) = v10;
      }
    }
LABEL_62:
    v11 = *((_DWORD *)a2 + 1);
    if ( v11 > 0x15180 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x12u,
          (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids,
          v11);
      }
      *((_DWORD *)a2 + 1) = 86400;
    }
    RegCloseKey(hKey);
    goto LABEL_69;
  }
  v8 = RegOpenKeyExW(HKEY_USERS, L".DEFAULT", 0, 0x20019u, &phkResult);
  if ( !v8 )
  {
    v4 = 1;
    v29 = 1;
    v9 = phkResult;
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids, v8);
  }
LABEL_84:
  v15 = (struct _WLSM_GLOBAL_CONTEXT *)phkResult;
  if ( phkResult && v4 )
    RegCloseKey(phkResult);
  WlInactivityGetEASSettings(v15, v25);
  v18 = v25[0];
  *((_DWORD *)a2 + 2) = v25[0];
  *(_DWORD *)a2 = v6;
  if ( v18 || (v19 = v6, v5) )
  {
    if ( v6 == 1 )
    {
      *(_DWORD *)a2 = 4;
      v19 = 4;
    }
    else if ( !v6 || (v19 = v6, v6 >= 5) )
    {
      v19 = 2;
      *(_DWORD *)a2 = 2;
    }
  }
  if ( !*((_WORD *)a2 + 6) )
  {
    if ( v19 == 1 )
    {
      *(_DWORD *)a2 = 0;
    }
    else if ( v19 == 4 )
    {
      *(_DWORD *)a2 = 2;
    }
  }
  v20 = (CUser *)*((_QWORD *)v3 + 4);
  if ( !v20 || !(unsigned int)CUser::IsLockWorkstationDisabled(v20) )
    goto LABEL_109;
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
    v21 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)a2 == 2 )
  {
    *(_DWORD *)a2 = 0;
    goto LABEL_109;
  }
  if ( *(_DWORD *)a2 == 4 )
  {
    *(_DWORD *)a2 = 1;
LABEL_109:
    v21 = WPP_GLOBAL_Control;
  }
  if ( v21 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x20000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
    WPP_SF_ddS(*((_QWORD *)v21 + 2), v16, v17, *(_DWORD *)a2, *((_DWORD *)a2 + 1), (__int64)a2 + 12);
}
