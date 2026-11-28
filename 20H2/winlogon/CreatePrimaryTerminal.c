/*
 * XREFs of CreatePrimaryTerminal @ 0x140032580
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14003238C (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     ResilientSwitchDesktopWithFade @ 0x140030F88 (ResilientSwitchDesktopWithFade.c)
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x140032A00 (-SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140034F00 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ResilientSetThreadDesktop @ 0x140034F90 (ResilientSetThreadDesktop.c)
 *     SetUserDesktopSecurity @ 0x14003500C (SetUserDesktopSecurity.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140035260 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x1400355C8 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids);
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids, LastError);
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
    WPP_SF_d(*((_QWORD *)v19 + 2), v20, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids, v12);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids);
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
  v14 = ResilientSwitchDesktopWithFade(*a3, 0, 0, 0);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids);
      }
      if ( byte_1400C4A34 )
      {
        byte_1400C4A34 = 0;
        if ( !LaunchUmfdHostWithVirtualAccountAsync() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids);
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
