/*
 * XREFs of CreatePrimaryTerminal @ 0x1400612E8
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14002FDFC (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140060BC0 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x140060E34 (-SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140060FDC (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ResilientSetThreadDesktop @ 0x140061790 (ResilientSetThreadDesktop.c)
 *     ResilientSwitchDesktopWithFade @ 0x140061818 (ResilientSwitchDesktopWithFade.c)
 *     SetUserDesktopSecurity @ 0x1400618E0 (SetUserDesktopSecurity.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140062370 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 */

__int64 __fastcall CreatePrimaryTerminal(HWINSTA *a1, void **a2, HDESK *a3, HANDLE *a4, __int64 a5, int a6)
{
  unsigned int v10; // ebx
  bool v11; // cf
  HWINSTA WindowStationW; // rax
  DWORD LastError; // eax
  int v14; // eax
  enum _MANDATORY_LEVEL v15; // edx
  CMachine *v16; // rcx
  unsigned __int16 v17; // dx
  HDESK DesktopW; // rax
  HDESK v19; // rax
  enum _MANDATORY_LEVEL v20; // edx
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids);
    }
    v10 = 87;
    goto LABEL_60;
  }
  v11 = a6 != 0;
  a6 = -a6;
  WindowStationW = CreateWindowStationW((LPCWSTR)L"WinSta0", v11 ? 2 : 0, 0x2000000u, 0LL);
  *a1 = WindowStationW;
  if ( !WindowStationW )
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids,
        LastError);
    }
    if ( !v10 )
      v10 = 8;
    goto LABEL_60;
  }
  SetProcessWindowStation(WindowStationW);
  v14 = SetDefaultWinstaSecurity(*a1, a2);
  v10 = v14;
  if ( v14 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v17 = 14;
    goto LABEL_19;
  }
  v14 = SetUserIntegrityLabel(*a1, v15);
  v10 = v14;
  if ( v14 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v17 = 15;
    goto LABEL_19;
  }
  DesktopW = CreateDesktopW(L"Winlogon", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a3 = DesktopW;
  if ( !DesktopW )
  {
    v14 = GetLastError();
    v10 = v14;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v17 = 16;
    goto LABEL_19;
  }
  v19 = CreateDesktopW((LPCWSTR)L"Default", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a4 = v19;
  if ( !v19 )
  {
    v14 = GetLastError();
    v10 = v14;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v17 = 17;
    goto LABEL_19;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids);
  }
  v10 = SetWinlogonDesktopSecurity(*a3);
  if ( !v10 )
  {
    v10 = SetUserDesktopSecurity(*a4);
    if ( !v10 )
    {
      v14 = SetUserIntegrityLabel(*a4, v20);
      v10 = v14;
      if ( v14 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_60;
        }
        v17 = 19;
LABEL_19:
        WPP_SF_d(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids, v14);
        goto LABEL_60;
      }
      v10 = ResilientSwitchDesktopWithFade(*a3);
      if ( v10 )
        goto LABEL_60;
      v10 = ResilientSetThreadDesktop(*a3);
      if ( v10 )
        goto LABEL_60;
      if ( !(unsigned int)SetWindowStationUser(*a1, &v22, 0LL, 0LL) )
      {
LABEL_59:
        v10 = 14;
        goto LABEL_60;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids);
      }
      if ( byte_14009035C )
      {
        byte_14009035C = 0;
        if ( !LaunchUmfdHostWithVirtualAccountAsync() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x15u,
              (__int64)&WPP_acf3d487851d35e64a3099cd5564aee8_Traceguids);
          }
          goto LABEL_59;
        }
      }
    }
  }
LABEL_60:
  if ( v10 )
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
  return v10;
}
