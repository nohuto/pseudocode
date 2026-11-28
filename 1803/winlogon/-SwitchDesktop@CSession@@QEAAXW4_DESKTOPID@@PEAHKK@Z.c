/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003CD9C
 * Callers:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000F5DC (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140013F90 (-WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013FC0 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014370 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014A00 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140015510 (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400194D0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026240 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400270D0 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002D8A4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14002FC30 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14003003C (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14003BA70 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x14003D130 (-SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B760 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14004C46C (-WinLogonBootShell@@YAKH@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140013438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_q @ 0x1400160E4 (WPP_SF_q.c)
 *     WPP_SF_qS @ 0x14002D450 (WPP_SF_qS.c)
 *     ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x140030630 (-GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z.c)
 *     ?SpewCurrentDesktop@CSession@@QEAAXXZ @ 0x14003CC00 (-SpewCurrentDesktop@CSession@@QEAAXXZ.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     ResilientSwitchDesktopWithFade @ 0x140061818 (ResilientSwitchDesktopWithFade.c)
 */

void __fastcall CSession::SwitchDesktop(__int64 a1, int a2, int *a3)
{
  int *v3; // r15
  int v6; // edi
  int v7; // esi
  int v8; // r12d
  int v9; // eax
  HDESK v10; // rax
  wchar_t *v11; // r15
  HDESK v12; // rdi
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  CSession *v15; // rcx
  HDESK v16; // rcx
  HDESK v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-68h]
  _DWORD v19[2]; // [rsp+40h] [rbp-58h] BYREF
  wchar_t *String1; // [rsp+48h] [rbp-50h] BYREF
  HDESK v21; // [rsp+50h] [rbp-48h]

  v3 = a3;
  v6 = 87;
  v7 = 0;
  v8 = 0;
  v18 = 0x5700000000LL;
  v9 = *(_DWORD *)(a1 + 144);
  if ( v9 == a2 )
  {
    v6 = 0;
    HIDWORD(v18) = 0;
    goto LABEL_40;
  }
  if ( v9 == 2 )
  {
    LockWindowStation(*(_QWORD *)(a1 + 96));
    v10 = OpenInputDesktop(0, 0, 0x2000000u);
    *(_QWORD *)(a1 + 112) = v10;
    v8 = 1;
    LODWORD(v18) = 1;
    String1 = 0LL;
    if ( (unsigned int)CSession::GetDesktopName(v10, &String1) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_qS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Cu,
          (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
          *(_QWORD *)(a1 + 112),
          String1);
      }
      v11 = String1;
      if ( !_wcsicmp(String1, L"Disconnected")
        || !_wcsicmp(v11, (const wchar_t *)L"Winlogon")
        || !_wcsicmp(v11, (const wchar_t *)L"Screen-saver") )
      {
        CloseDesktop(*(HDESK *)(a1 + 112));
        v8 = 0;
        LODWORD(v18) = 0;
        *(_QWORD *)(a1 + 112) = 0LL;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids);
        }
      }
      UHHeapFree(&String1);
      v3 = a3;
    }
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v12 = *(HDESK *)(a1 + 136);
      v21 = v12;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v14 = 32;
        goto LABEL_34;
      }
    }
    else
    {
      if ( a2 != 2 )
      {
LABEL_39:
        v7 = 0;
        goto LABEL_40;
      }
      v12 = *(HDESK *)(a1 + 112);
      if ( !v12 )
        v12 = *(HDESK *)(a1 + 120);
      v21 = v12;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v14 = 31;
LABEL_34:
        WPP_SF_q(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids, v12);
      }
    }
  }
  else
  {
    v12 = *(HDESK *)(a1 + 128);
    v21 = v12;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v14 = 30;
      goto LABEL_34;
    }
  }
  v6 = ResilientSwitchDesktopWithFade(v12);
  HIDWORD(v18) = v6;
  if ( v6 )
    goto LABEL_39;
  CSession::SpewCurrentDesktop(v15);
  v7 = 1;
  *(_DWORD *)(a1 + 144) = a2;
  if ( a2 == 2 )
  {
    UnlockWindowStation(*(_QWORD *)(a1 + 96));
    v16 = *(HDESK *)(a1 + 112);
    if ( v16 )
    {
      CloseDesktop(v16);
      *(_QWORD *)(a1 + 112) = 0LL;
      v8 = 0;
      LODWORD(v18) = 0;
    }
  }
LABEL_40:
  if ( v6 )
  {
    if ( v8 )
    {
      v17 = *(HDESK *)(a1 + 112);
      if ( v17 )
      {
        CloseDesktop(v17);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v19[0] = v6;
    v19[1] = a2;
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 3221229475LL, 8u, v19, 0, v18);
  }
  if ( v3 )
    *v3 = v7;
}
