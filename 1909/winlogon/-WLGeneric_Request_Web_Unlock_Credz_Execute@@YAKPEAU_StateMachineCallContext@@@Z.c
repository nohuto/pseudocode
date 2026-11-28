/*
 * XREFs of ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D580
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140007504 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x1400111A4 (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140048E3C (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140062554 (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006B508 (-LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiPrepareWebDialog @ 0x1400928BC (WluiPrepareWebDialog.c)
 *     WluiWaitForWebDialogComplete @ 0x140092D70 (WluiWaitForWebDialogComplete.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009460C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Request_Web_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rdi
  unsigned int v2; // esi
  char v3; // r14
  CMachine *v4; // rcx
  __int64 v5; // rbx
  unsigned __int16 v6; // dx
  unsigned int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = 1;
  v3 = 1;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *(_QWORD *)(*(_QWORD *)v1 + 160LL);
  if ( !*(_DWORD *)(*((_QWORD *)v1 + 2) + 192LL) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    v4 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    v4 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*((_QWORD *)v1 + 2) + 192LL) )
  {
    if ( v5 )
    {
      v7 = WluiPrepareWebDialog(v5);
      v8 = v7;
      if ( v7 )
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"LogonUI.exe", v7, 0);
      if ( v8 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x42u,
            (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
            v8);
        }
      }
      else
      {
        WlAccessibilitySwitchDesktop((__int64)v1, 2LL, 0, 0);
        v11 = *((_QWORD *)v1 + 2);
        if ( *(_DWORD *)(v11 + 372) )
        {
          WlAccessibilitySessionSwitchToPostSwitch(v1, v9, v10);
          *(_DWORD *)(*((_QWORD *)v1 + 2) + 372LL) = 0;
          v11 = *((_QWORD *)v1 + 2);
        }
        LockWindowStation(*(_QWORD *)(v11 + 96));
        if ( (unsigned int)(*(_DWORD *)(*((_QWORD *)v1 + 4) + 520LL) - 1) <= 1 )
        {
          v12 = LaunchNewCandidateUseSession(v1);
          if ( v12 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x43u,
                (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
                v12);
            }
          }
        }
        v13 = WluiWaitForWebDialogComplete();
        v14 = v13;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x44u,
            (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
            v13);
        }
        if ( v14 && v14 != 1223 && v14 != 995 )
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"LogonUI.exe", v14, 0);
        UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v1 + 2) + 96LL));
        WlAccessibilitySwitchDesktop((__int64)v1, 0LL, 0, 0);
        if ( v14 )
        {
          if ( v14 == 995 )
          {
            v3 = 0;
          }
          else if ( v14 == 1223 )
          {
            v2 = 38;
          }
        }
        else
        {
          v2 = 37;
        }
      }
    }
    else if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x4000) != 0 && *((_BYTE *)v4 + 25) >= 2u )
    {
      v6 = 65;
      goto LABEL_14;
    }
  }
  else if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x4000) != 0 && *((_BYTE *)v4 + 25) >= 2u )
  {
    v6 = 64;
LABEL_14:
    WPP_SF_(*((_QWORD *)v4 + 2), v6, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  CGlobalStore::FreeWebDialogUri(*(CGlobalStore **)v1);
  if ( v3 )
    WlStateMachineSetSignal(v2, 0LL);
  return 0LL;
}
