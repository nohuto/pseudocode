/*
 * XREFs of ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F410
 * Callers:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400055AC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000BA10 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000F01C (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000FAB0 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A70 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FAE0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FF70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021A10 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140022310 (WinMain.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023A60 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140026E40 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400339C4 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14005BCCC (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140065A00 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140067D2C (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140067FBC (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140069828 (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006CD60 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400718C0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x140075878 (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14007B718 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x14007CFDC (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14007DEB4 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x140039A2E (memcpy_0.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

unsigned __int16 *__fastcall AllocAndLoadString(unsigned __int16 a1, HANDLE *a2)
{
  void *v2; // rsi
  int v3; // r14d
  HRSRC Resource; // rax
  HGLOBAL v6; // rax
  _WORD *v7; // rax
  _WORD *v8; // rbx
  unsigned __int16 v9; // ax
  char *v10; // rbx
  int i; // edi
  char *v12; // rbx
  size_t v13; // rbp
  HANDLE ProcessHeap; // rax
  void *v15; // rax
  DWORD LastError; // eax
  DWORD v18; // ebx
  CMachine *v19; // rcx
  DWORD v20; // eax

  v2 = 0LL;
  v3 = 0;
  if ( a2 )
  {
    if ( NtCurrentTeb()->IsImpersonating )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
      }
    }
    else
    {
      if ( ImpersonateLoggedOnUser(a2[17]) )
        goto LABEL_4;
      LastError = GetLastError();
      v18 = LastError;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
        v19 = WPP_GLOBAL_Control;
      }
      if ( !v18 )
      {
LABEL_4:
        v3 = 1;
      }
      else if ( v19 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 1) != 0 && *((_BYTE *)v19 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v19 + 2), 22LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v18);
      }
    }
  }
  Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
  if ( Resource )
  {
    v6 = LoadResource(0LL, Resource);
    if ( v6 )
    {
      v7 = LockResource(v6);
      v8 = v7;
      if ( v7 )
      {
        v9 = *v7;
        v10 = (char *)(v8 + 1);
        for ( i = a1 & 0xF; i; --i )
        {
          v12 = &v10[2 * v9];
          v9 = *(_WORD *)v12;
          v10 = v12 + 2;
        }
        v13 = 2LL * v9;
        ProcessHeap = GetProcessHeap();
        v15 = HeapAlloc(ProcessHeap, 8u, v13 + 2);
        v2 = v15;
        if ( v15 )
          memcpy_0(v15, v10, v13);
      }
    }
  }
  if ( v3 )
  {
    if ( !RevertToSelf() )
    {
      v20 = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v20);
      }
    }
  }
  return (unsigned __int16 *)v2;
}
