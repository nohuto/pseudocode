/*
 * XREFs of ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140043F0C
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140046894 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140048AC0 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     WPP_SF_s @ 0x14001C038 (WPP_SF_s_ea_14001C038.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1400299CC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14004432C (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400453F8 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 */

_BOOL8 __fastcall CUser::IsGoodbyeAllowed(CUser *this)
{
  bool v2; // si
  char v3; // r12
  char v4; // r13
  LSTATUS v5; // esi
  LSTATUS v6; // eax
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // rcx
  const char *v10; // r9
  LSTATUS v11; // esi
  LSTATUS v12; // eax
  CMachine *v13; // rcx
  __int64 v14; // r9
  bool v16; // [rsp+30h] [rbp-59h] BYREF
  char v17; // [rsp+31h] [rbp-58h] BYREF
  char v18; // [rsp+32h] [rbp-57h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-55h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-51h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-4Dh] BYREF
  HKEY hKey; // [rsp+40h] [rbp-49h] BYREF
  HKEY *p_hKey; // [rsp+48h] [rbp-41h]
  HKEY phkResult; // [rsp+50h] [rbp-39h] BYREF
  char v25; // [rsp+58h] [rbp-31h]
  char v26[32]; // [rsp+60h] [rbp-29h] BYREF
  bool *v27; // [rsp+80h] [rbp-9h]
  __int64 v28; // [rsp+88h] [rbp-1h]
  char *v29; // [rsp+90h] [rbp+7h]
  __int64 v30; // [rsp+98h] [rbp+Fh]
  char *v31; // [rsp+A0h] [rbp+17h]
  __int64 v32; // [rsp+A8h] [rbp+1Fh]

  v2 = 0;
  hKey = 0LL;
  v3 = 0;
  cbData = 0;
  Type = 0;
  *(_DWORD *)Data = 0;
  if ( !(unsigned int)CUser::IsLockWorkstationDisabled(this) && *(_DWORD *)(*((_QWORD *)this + 9) + 148LL) != 3 )
  {
    phkResult = 0LL;
    p_hKey = &hKey;
    v25 = 1;
    v4 = 0;
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\PassportForWork\\DynamicLock",
           0,
           0x20019u,
           &phkResult);
    if ( v25 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        p_hKey,
        phkResult);
    if ( !v5 )
    {
      cbData = 4;
      v6 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type, Data, &cbData);
      if ( !v6 && Type == 4 )
      {
        v3 = 1;
        v2 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_45;
        }
        v8 = 216;
LABEL_12:
        v9 = *((_QWORD *)v7 + 2);
        v10 = "Enabled";
        if ( !v2 )
          v10 = "Disabled";
        WPP_SF_s(v9, v8, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, v10);
        goto LABEL_45;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xD9u,
          (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
          v6);
      }
    }
    phkResult = 0LL;
    p_hKey = &hKey;
    v25 = 1;
    v11 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Policies\\PassportForWork\\DynamicLock",
            0,
            0x20019u,
            &phkResult);
    if ( v25 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        p_hKey,
        phkResult);
    if ( !v11 )
    {
      cbData = 4;
      v12 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type, Data, &cbData);
      if ( !v12 && Type == 4 )
      {
        v3 = 1;
        v2 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_45;
        }
        v8 = 218;
        goto LABEL_12;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
      {
LABEL_37:
        CUser::RegQueryDWORD(
          this,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          L"EnableGoodbye",
          *(unsigned int *)Data,
          (unsigned int *)Data);
        v2 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_45;
        }
        v8 = 221;
        goto LABEL_12;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_33:
        if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v13 + 2), 0xDCu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
        goto LABEL_37;
      }
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDBu,
        (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
        v12);
    }
    v13 = WPP_GLOBAL_Control;
    goto LABEL_33;
  }
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD7u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
LABEL_45:
  if ( Block && hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v16 = v2;
    v27 = &v16;
    v29 = &v17;
    v31 = &v18;
    v28 = 1LL;
    v17 = v4;
    v30 = 1LL;
    v18 = v3;
    v32 = 1LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1400765CE,
      (LPCGUID)(v14 + 8),
      0LL,
      5u,
      (EVENT_DATA_DESCRIPTOR *)v26);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
