/*
 * XREFs of ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14007B02C
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022C70 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140007EF0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ResilientSwitchDesktopWithFade @ 0x1400324AC (ResilientSwitchDesktopWithFade.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x1400660D4 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ??$ResilientSwitchDesktopWithFade@W4_DESKTOPID@@AEAK@WinlogonProvider@@SAX$$QEAW4_DESKTOPID@@AEAK@Z @ 0x14007AC00 (--$ResilientSwitchDesktopWithFade@W4_DESKTOPID@@AEAK@WinlogonProvider@@SAX$$QEAW4_DESKTOPID@@AEA.c)
 *     ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x14007B5D8 (-GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z.c)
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
  const wchar_t *v12; // r15
  HDESK v13; // rcx
  wchar_t *String1[2]; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v15[4]; // [rsp+40h] [rbp-38h] BYREF
  int v16; // [rsp+90h] [rbp+18h] BYREF
  int v17; // [rsp+98h] [rbp+20h] BYREF

  v16 = 87;
  String1[0] = 0LL;
  v4 = 0;
  v5 = 1;
  v6 = OpenInputDesktop(0, 0, 0x2000000u);
  v7 = v6;
  String1[1] = (wchar_t *)v6;
  if ( v6 )
  {
    if ( (unsigned int)CSession::GetDesktopName(v6, String1) )
    {
      v10 = *((_DWORD *)this + 36);
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            v12 = String1[0];
            if ( !_wcsicmp(String1[0], L"Winlogon")
              || !_wcsicmp(v12, L"Screen-saver")
              || !_wcsicmp(v12, L"Disconnected") )
            {
              v5 = 0;
            }
          }
        }
        else
        {
          v5 = _wcsicmp(String1[0], L"Screen-saver") == 0;
        }
      }
      else
      {
        v5 = _wcsicmp(String1[0], L"Winlogon") == 0;
      }
      if ( v5 )
      {
        CSession::SwitchDesktop((__int64)this, 2u, a2, 0, 0);
      }
      else
      {
        v13 = (HDESK)*((_QWORD *)this + 14);
        if ( v13 )
        {
          CloseDesktop(v13);
          *((_QWORD *)this + 14) = 0LL;
        }
        v16 = ResilientSwitchDesktopWithFade(*((HDESK *)this + 15), 1, 0, 0);
        v17 = 2;
        WinlogonProvider::ResilientSwitchDesktopWithFade<enum _DESKTOPID,unsigned long &>(&v17, (__int64)&v16);
        if ( v16 )
        {
          v15[0] = v16;
          v15[1] = 2;
          CGlobalStore::ReportApplicationEvent(*((CGlobalStore **)this + 10), 1u, 3221229475LL, 8u, v15, 0);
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
      v9 = 41;
      goto LABEL_6;
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    v9 = 40;
LABEL_6:
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v9,
      (__int64)&WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids,
      LastError);
  }
  if ( v7 )
    CloseDesktop(v7);
  if ( String1[0] )
    UHHeapFree((LPVOID *)String1);
}
