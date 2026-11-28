/*
 * XREFs of ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14001A1E0
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A510 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x1400660A0 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 * Callees:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14001995C (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140019ED0 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_s @ 0x1400565C0 (WPP_SF_s_ea_1400565C0.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 */

_BOOL8 __fastcall CUser::IsGoodbyeAllowed(HKEY *this)
{
  bool v1; // bl
  char v2; // si
  char v4; // r13
  LSTATUS v5; // r12d
  HKEY *v6; // rsi
  HKEY v7; // r14
  HKEY v8; // r15
  LSTATUS v9; // r13d
  HKEY *v10; // rsi
  HKEY v11; // r15
  HKEY v12; // r12
  CSession *v13; // rcx
  DWORD LastError; // ebx
  unsigned __int32 v16; // eax
  const char *v17; // r9
  DWORD v18; // ebx
  unsigned __int32 Value; // eax
  const char *v20; // r9
  const char *v21; // r9
  bool v22; // [rsp+38h] [rbp-D0h] BYREF
  char v23; // [rsp+39h] [rbp-CFh] BYREF
  char v24; // [rsp+3Ah] [rbp-CEh] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD Type[2]; // [rsp+40h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  HKEY *p_hKey; // [rsp+50h] [rbp-B8h]
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h]
  HKEY *v31; // [rsp+68h] [rbp-A0h]
  HKEY v32; // [rsp+70h] [rbp-98h] BYREF
  int v33; // [rsp+78h] [rbp-90h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-88h] BYREF
  PVOID UserData; // [rsp+98h] [rbp-70h] BYREF
  int v36; // [rsp+A0h] [rbp-68h]
  int v37; // [rsp+A4h] [rbp-64h]
  void *v38; // [rsp+A8h] [rbp-60h]
  int v39; // [rsp+B0h] [rbp-58h]
  int v40; // [rsp+B4h] [rbp-54h]
  bool *v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  char *v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  char *v45; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]

  v1 = 0;
  v2 = 0;
  hKey = 0LL;
  Type[0] = 0;
  Type[1] = 0;
  *(_DWORD *)Data = 0;
  if ( (unsigned int)CUser::IsLockWorkstationDisabled((CUser *)this) || *((_DWORD *)this[9] + 37) == 3 )
  {
    v4 = 1;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 209LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    }
  }
  else
  {
    p_hKey = &hKey;
    phkResult = 0LL;
    LOBYTE(v30) = 1;
    v4 = 0;
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\PassportForWork\\DynamicLock",
           0,
           0x20019u,
           &phkResult);
    if ( (_BYTE)v30 )
    {
      v6 = p_hKey;
      v7 = phkResult;
      v8 = *p_hKey;
      if ( *p_hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v8);
        SetLastError(LastError);
      }
      *v6 = v7;
    }
    if ( v5 )
    {
LABEL_8:
      v32 = 0LL;
      v31 = &hKey;
      LOBYTE(v33) = 1;
      v9 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Policies\\PassportForWork\\DynamicLock",
             0,
             0x20019u,
             &v32);
      if ( (_BYTE)v33 )
      {
        v10 = v31;
        v11 = v32;
        v12 = *v31;
        if ( *v31 )
        {
          v18 = GetLastError();
          RegCloseKey(v12);
          SetLastError(v18);
        }
        *v10 = v11;
      }
      if ( !v9 )
      {
        Type[0] = 4;
        Value = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type[1], Data, Type);
        if ( !Value && Type[1] == 4 )
        {
          v2 = 1;
          v1 = *(_DWORD *)Data != 0;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v20 = "Enabled";
            if ( !*(_DWORD *)Data )
              v20 = "Disabled";
            WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 212LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v20);
          }
          goto LABEL_19;
        }
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control )
        {
LABEL_16:
          CUser::RegQueryDWORD(
            this,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (const WCHAR *)L"EnableGoodbye",
            *(unsigned int *)Data,
            Data);
          v1 = *(_DWORD *)Data != 0;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v21 = "Enabled";
            if ( !*(_DWORD *)Data )
              v21 = "Disabled";
            WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 215LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v21);
          }
          v2 = 0;
LABEL_19:
          v4 = 0;
          goto LABEL_20;
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_14:
          if ( v13 != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)v13 + 28) & 0x20) != 0
            && *((_BYTE *)v13 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v13 + 2), 214LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
          }
          goto LABEL_16;
        }
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          213LL,
          &WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
          Value,
          Type[1]);
      }
      v13 = WPP_GLOBAL_Control;
      goto LABEL_14;
    }
    Type[0] = 4;
    v16 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type[1], Data, Type);
    if ( v16 || Type[1] != 4 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          211LL,
          &WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
          v16,
          Type[1]);
      }
      goto LABEL_8;
    }
    v2 = 1;
    v1 = *(_DWORD *)Data != 0;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v17 = "Enabled";
      if ( !*(_DWORD *)Data )
        v17 = "Disabled";
      WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 210LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v17);
    }
  }
LABEL_20:
  if ( Block
    && hProvider > 4u
    && (qword_1400951D0 & 0x400000000000LL) != 0
    && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
  {
    v22 = v1;
    v41 = &v22;
    v43 = &v23;
    v45 = &v24;
    v42 = 1LL;
    v23 = v4;
    v44 = 1LL;
    v24 = v2;
    v46 = 1LL;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData = EventInformation;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140081342 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x400000000000LL;
    v36 = *(unsigned __int16 *)EventInformation;
    v38 = &unk_14008134D;
    v37 = 2;
    v39 = 69;
    v40 = 1;
    EtwEventWriteTransfer(
      RegHandle,
      &EventDescriptor,
      (LPCGUID)((char *)Block + 8),
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v1;
}
