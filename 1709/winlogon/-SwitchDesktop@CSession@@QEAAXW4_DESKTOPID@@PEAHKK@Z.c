/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140010360
 * Callers:
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x14000CEC0 (-SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000D6B4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000FA60 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140010260 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     WinMain @ 0x140020900 (WinMain.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400318C8 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400515E0 (-WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140051610 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400519C0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140052050 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400529B8 (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140055630 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005A8B0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005B4C0 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14005E89C (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140060A40 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 * Callees:
 *     ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x14000D618 (-GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z.c)
 *     ?SpewCurrentDesktop@CSession@@QEAAXXZ @ 0x1400108D0 (-SpewCurrentDesktop@CSession@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140051278 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_q @ 0x140053584 (WPP_SF_q.c)
 *     WPP_SF_qS @ 0x14005E448 (WPP_SF_qS.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 */

void __fastcall CSession::SwitchDesktop(__int64 a1, int a2, int *a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5; // r13d
  int v9; // edi
  int v10; // r12d
  int v11; // r15d
  int v12; // eax
  HDESK v13; // rdi
  CSession *v14; // rcx
  CSession *v16; // rcx
  HDESK v17; // rcx
  HDESK v18; // rax
  wchar_t *v19; // r13
  HANDLE ProcessHeap; // rax
  __int64 v21; // rdx
  DWORD LastError; // eax
  unsigned int v23; // eax
  HDESK v24; // rcx
  __int64 v25; // [rsp+30h] [rbp-68h]
  unsigned int v26; // [rsp+38h] [rbp-60h]
  _DWORD v27[2]; // [rsp+40h] [rbp-58h] BYREF
  wchar_t *String1; // [rsp+48h] [rbp-50h] BYREF
  HDESK v29; // [rsp+50h] [rbp-48h]

  v5 = a4;
  v9 = 87;
  v10 = 0;
  v11 = 0;
  v25 = 0x5700000000LL;
  v12 = *(_DWORD *)(a1 + 144);
  if ( v12 == a2 )
  {
    v9 = 0;
    HIDWORD(v25) = 0;
    goto LABEL_53;
  }
  if ( v12 == 2 )
  {
    LockWindowStation(*(_QWORD *)(a1 + 96));
    v18 = OpenInputDesktop(0, 0, 0x2000000u);
    *(_QWORD *)(a1 + 112) = v18;
    v11 = 1;
    LODWORD(v25) = 1;
    String1 = 0LL;
    if ( (unsigned int)CSession::GetDesktopName(v18, &String1) )
    {
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        v19 = String1;
      }
      else
      {
        v19 = String1;
        WPP_SF_qS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          28,
          (unsigned int)&WPP_fc18996756a3318b1c83dbe93076407a_Traceguids,
          *(_QWORD *)(a1 + 112),
          (__int64)String1);
      }
      if ( !_wcsicmp(v19, L"Disconnected")
        || !_wcsicmp(v19, (const wchar_t *)L"Winlogon")
        || !_wcsicmp(v19, L"Screen-saver") )
      {
        CloseDesktop(*(HDESK *)(a1 + 112));
        v11 = 0;
        LODWORD(v25) = 0;
        *(_QWORD *)(a1 + 112) = 0LL;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids);
        }
      }
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v19);
      String1 = 0LL;
      v5 = a4;
    }
  }
  if ( a2 == 2 )
  {
    v13 = *(HDESK *)(a1 + 112);
    if ( !v13 )
      v13 = *(HDESK *)(a1 + 120);
    v29 = v13;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_8;
    }
    v21 = 31LL;
    goto LABEL_45;
  }
  if ( a2 )
  {
    if ( a2 != 1 )
      goto LABEL_53;
    v13 = *(HDESK *)(a1 + 136);
    v29 = v13;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v21 = 32LL;
LABEL_45:
      WPP_SF_q(*((_QWORD *)v14 + 2), v21, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, v13);
    }
  }
  else
  {
    v13 = *(HDESK *)(a1 + 128);
    v29 = v13;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v21 = 30LL;
      goto LABEL_45;
    }
  }
LABEL_8:
  v26 = 0;
  while ( !(v5 ? SwitchDesktopWithFade(v13, v5, a5) : SwitchDesktop(v13)) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids,
        LastError,
        v5);
    }
    v23 = v26;
    if ( v26 < 0xA )
      v23 = ++v26;
    Sleep(100 * v23);
  }
  v9 = 0;
  HIDWORD(v25) = 0;
  CSession::SpewCurrentDesktop(v16);
  v10 = 1;
  *(_DWORD *)(a1 + 144) = a2;
  if ( a2 == 2 )
  {
    UnlockWindowStation(*(_QWORD *)(a1 + 96));
    v17 = *(HDESK *)(a1 + 112);
    if ( v17 )
    {
      CloseDesktop(v17);
      *(_QWORD *)(a1 + 112) = 0LL;
      v11 = 0;
      LODWORD(v25) = 0;
    }
  }
LABEL_53:
  if ( v9 )
  {
    if ( v11 )
    {
      v24 = *(HDESK *)(a1 + 112);
      if ( v24 )
      {
        CloseDesktop(v24);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v27[0] = v9;
    v27[1] = a2;
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 0xC0000FA3, 8u, v27, 0, v25);
  }
  if ( a3 )
    *a3 = v10;
}
