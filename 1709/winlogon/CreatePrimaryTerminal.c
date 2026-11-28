/*
 * XREFs of CreatePrimaryTerminal @ 0x14000C630
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x1400109C4 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x14000CB10 (-SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     SetUserDesktopSecurity @ 0x14001F7B0 (SetUserDesktopSecurity.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x14002C930 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x14002E998 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x14002EB54 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ResilientSwitchDesktopWithFade @ 0x14002F1E8 (ResilientSwitchDesktopWithFade.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall CreatePrimaryTerminal(HWINSTA *a1, void **a2, HDESK *a3, HANDLE *a4, __int64 a5, int a6)
{
  unsigned int v10; // r15d
  bool v11; // cf
  HWINSTA WindowStationW; // rax
  DWORD v13; // eax
  enum _MANDATORY_LEVEL v14; // edx
  unsigned int v15; // edi
  HDESK DesktopW; // rax
  HDESK v17; // rax
  enum _MANDATORY_LEVEL v18; // edx
  HDESK v19; // r13
  DWORD LastError; // eax
  CSession *v21; // rcx
  __int64 v22; // rdx
  DWORD v23; // eax
  __int64 v25; // [rsp+88h] [rbp+10h] BYREF
  HDESK *v26; // [rsp+90h] [rbp+18h]
  HANDLE *v27; // [rsp+98h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v10 = 0;
  v25 = 0LL;
  *a1 = 0LL;
  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  if ( !(unsigned int)RegisterLogonProcess(LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), a5) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids);
    }
    v15 = 87;
    goto LABEL_71;
  }
  v11 = a6 != 0;
  a6 = -a6;
  WindowStationW = CreateWindowStationW((LPCWSTR)L"WinSta0", v11 ? 2 : 0, 0x2000000u, 0LL);
  *a1 = WindowStationW;
  if ( !WindowStationW )
  {
    LastError = GetLastError();
    v15 = LastError;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids, LastError);
    }
    if ( !v15 )
      v15 = 8;
    goto LABEL_71;
  }
  SetProcessWindowStation(WindowStationW);
  v13 = SetDefaultWinstaSecurity(*a1, a2);
  v15 = v13;
  if ( v13 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_71;
    }
    v22 = 14LL;
LABEL_38:
    WPP_SF_D(*((_QWORD *)v21 + 2), v22, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids, v13);
    goto LABEL_71;
  }
  v13 = SetUserIntegrityLabel(*a1, v14);
  v15 = v13;
  if ( v13 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_71;
    }
    v22 = 15LL;
    goto LABEL_38;
  }
  DesktopW = CreateDesktopW(L"Winlogon", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a3 = DesktopW;
  if ( !DesktopW )
  {
    v13 = GetLastError();
    v15 = v13;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_71;
    }
    v22 = 16LL;
    goto LABEL_38;
  }
  v17 = CreateDesktopW((LPCWSTR)L"Default", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a4 = v17;
  if ( !v17 )
  {
    v13 = GetLastError();
    v15 = v13;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_71;
    }
    v22 = 17LL;
    goto LABEL_38;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids);
  }
  v15 = SetWinlogonDesktopSecurity(*a3);
  if ( v15 )
    goto LABEL_71;
  v15 = SetUserDesktopSecurity(*a4);
  if ( v15 )
    goto LABEL_71;
  v13 = SetUserIntegrityLabel(*a4, v18);
  v15 = v13;
  if ( v13 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_71;
    }
    v22 = 19LL;
    goto LABEL_38;
  }
  v15 = ResilientSwitchDesktopWithFade(*a3);
  if ( !v15 )
  {
    v19 = *a3;
    while ( !SetThreadDesktop(v19) )
    {
      v23 = GetLastError();
      v15 = v23;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids, v23);
      }
      if ( v10 >= 0xA )
        goto LABEL_16;
      ++v10;
      Sleep(100 * v10);
    }
    v15 = 0;
LABEL_16:
    if ( !v15 )
    {
      if ( (unsigned int)SetWindowStationUser(*a1, &v25, 0LL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids);
        }
        if ( !byte_1400975DC )
          goto LABEL_71;
        byte_1400975DC = 0;
        if ( LaunchUmfdHostWithVirtualAccountAsync() )
          goto LABEL_71;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids);
        }
      }
      v15 = 14;
    }
  }
LABEL_71:
  if ( v15 )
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
  return v15;
}
