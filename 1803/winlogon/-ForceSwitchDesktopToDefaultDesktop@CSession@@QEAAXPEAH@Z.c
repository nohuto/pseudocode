/*
 * XREFs of ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14003003C
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CBF0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140013438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x140030630 (-GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003CD9C (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     ResilientSwitchDesktopWithFade @ 0x140061818 (ResilientSwitchDesktopWithFade.c)
 */

void __fastcall CSession::ForceSwitchDesktopToDefaultDesktop(CSession *this, int *a2)
{
  int v4; // r12d
  BOOL v5; // edi
  HDESK v6; // rax
  HDESK v7; // rsi
  DWORD LastError; // eax
  unsigned __int16 v9; // dx
  int v10; // ecx
  int v11; // ecx
  wchar_t *v12; // r15
  HDESK v13; // rcx
  int v14; // eax
  HDESK v15; // [rsp+30h] [rbp-38h]
  wchar_t *String1; // [rsp+80h] [rbp+18h] BYREF
  int v17; // [rsp+88h] [rbp+20h] BYREF
  int v18; // [rsp+8Ch] [rbp+24h]

  String1 = 0LL;
  v4 = 0;
  v5 = 1;
  v6 = OpenInputDesktop(0, 0, 0x2000000u);
  v7 = v6;
  v15 = v6;
  if ( v6 )
  {
    if ( (unsigned int)CSession::GetDesktopName(v6, &String1) )
    {
      v10 = *((_DWORD *)this + 36);
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            v12 = String1;
            if ( !_wcsicmp(String1, (const wchar_t *)L"Winlogon")
              || !_wcsicmp(v12, (const wchar_t *)L"Screen-saver")
              || !_wcsicmp(v12, L"Disconnected") )
            {
              v5 = 0;
            }
          }
        }
        else
        {
          v5 = _wcsicmp(String1, (const wchar_t *)L"Screen-saver") == 0;
        }
      }
      else
      {
        v5 = _wcsicmp(String1, (const wchar_t *)L"Winlogon") == 0;
      }
      if ( v5 )
      {
        CSession::SwitchDesktop(this, 2LL, a2, 0LL, 0);
      }
      else
      {
        v13 = (HDESK)*((_QWORD *)this + 14);
        if ( v13 )
        {
          CloseDesktop(v13);
          *((_QWORD *)this + 14) = 0LL;
        }
        v14 = ResilientSwitchDesktopWithFade(*((HDESK *)this + 15));
        if ( v14 )
        {
          v17 = v14;
          v18 = 2;
          CGlobalStore::ReportApplicationEvent(*((CGlobalStore **)this + 10), 1u, 3221229475LL, 8u, &v17, 0, v15);
        }
        else
        {
          *((_DWORD *)this + 36) = 2;
          UnlockWindowStation(*((_QWORD *)this + 12));
          v4 = 1;
        }
        if ( a2 )
          *a2 = v4;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v9 = 34;
      goto LABEL_6;
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    v9 = 33;
LABEL_6:
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v9,
      (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
      LastError);
  }
  if ( v7 )
    CloseDesktop(v7);
  if ( String1 )
    UHHeapFree(&String1);
}
