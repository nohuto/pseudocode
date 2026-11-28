/*
 * XREFs of CreatePrimaryTerminal @ 0x140008814
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140005EB4 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140006080 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140006304 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ResilientSetThreadDesktop @ 0x14000642C (ResilientSetThreadDesktop.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x14000646C (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x140008C60 (-SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     SetUserDesktopSecurity @ 0x14001C2A8 (SetUserDesktopSecurity.c)
 *     ResilientSwitchDesktopWithFade @ 0x1400324AC (ResilientSwitchDesktopWithFade.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall CreatePrimaryTerminal(HWINSTA *a1, void **a2, HDESK *a3, HANDLE *a4, __int64 a5, int a6)
{
  bool v10; // cf
  HWINSTA WindowStationW; // rax
  DWORD v12; // eax
  enum _MANDATORY_LEVEL v13; // edx
  unsigned int v14; // ebx
  HDESK DesktopW; // rax
  HDESK v16; // rax
  enum _MANDATORY_LEVEL v17; // edx
  DWORD LastError; // eax
  CMachine *v19; // rcx
  __int64 v20; // rdx
  __int64 v22; // [rsp+88h] [rbp+10h] BYREF
  HDESK *v23; // [rsp+90h] [rbp+18h]
  HANDLE *v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  v22 = 0LL;
  *a1 = 0LL;
  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  if ( !(unsigned int)RegisterLogonProcess(LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), a5) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids);
    }
    v14 = 87;
    goto LABEL_60;
  }
  v10 = a6 != 0;
  a6 = -a6;
  WindowStationW = CreateWindowStationW(L"WinSta0", v10 ? 2 : 0, 0x2000000u, 0LL);
  *a1 = WindowStationW;
  if ( !WindowStationW )
  {
    LastError = GetLastError();
    v14 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids, LastError);
    }
    if ( !v14 )
      v14 = 8;
    goto LABEL_60;
  }
  SetProcessWindowStation(WindowStationW);
  v12 = SetDefaultWinstaSecurity(*a1, a2);
  v14 = v12;
  if ( v12 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v20 = 14LL;
LABEL_39:
    WPP_SF_d(*((_QWORD *)v19 + 2), v20, &WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids, v12);
    goto LABEL_60;
  }
  v12 = SetUserIntegrityLabel(*a1, v13);
  v14 = v12;
  if ( v12 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v20 = 15LL;
    goto LABEL_39;
  }
  DesktopW = CreateDesktopW((LPCWSTR)L"Winlogon", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a3 = DesktopW;
  if ( !DesktopW )
  {
    v12 = GetLastError();
    v14 = v12;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v20 = 16LL;
    goto LABEL_39;
  }
  v16 = CreateDesktopW(L"Default", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a4 = v16;
  if ( !v16 )
  {
    v12 = GetLastError();
    v14 = v12;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v20 = 17LL;
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids);
  }
  v14 = SetWinlogonDesktopSecurity(*a3);
  if ( v14 )
    goto LABEL_60;
  v14 = SetUserDesktopSecurity(*a4);
  if ( v14 )
    goto LABEL_60;
  v12 = SetUserIntegrityLabel(*a4, v17);
  v14 = v12;
  if ( v12 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v20 = 19LL;
    goto LABEL_39;
  }
  v14 = ResilientSwitchDesktopWithFade(*a3);
  if ( !v14 )
  {
    v14 = ResilientSetThreadDesktop(*a3);
    if ( !v14 )
    {
      if ( !(unsigned int)SetWindowStationUser(*a1, &v22, 0LL, 0LL) )
      {
LABEL_23:
        v14 = 14;
        goto LABEL_60;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids);
      }
      if ( byte_1400BE9E4 )
      {
        byte_1400BE9E4 = 0;
        if ( !LaunchUmfdHostWithVirtualAccountAsync() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids);
          }
          goto LABEL_23;
        }
      }
    }
  }
LABEL_60:
  if ( v14 )
  {
    if ( *a4 )
    {
      CloseDesktop((HDESK)*a4);
      *a4 = 0LL;
    }
    if ( *a3 )
    {
      CloseDesktop(*a3);
      *a3 = 0LL;
    }
    if ( *a1 )
    {
      CloseWindowStation(*a1);
      *a1 = 0LL;
    }
  }
  return v14;
}
