/*
 * XREFs of ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140051DE0
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CBF0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14001D7B0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14004C3B0 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140013438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

__int64 __fastcall ShutdownWindowsWrapper(CGlobalStore **a1, UINT a2)
{
  DWORD LastError; // ebx
  unsigned __int16 v5; // ax
  DWORD v7; // [rsp+50h] [rbp+18h] BYREF
  UINT v8; // [rsp+54h] [rbp+1Ch]

  WLEventWrite(&WLEvt_ShutdownWindows_Start, a2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids, a2);
  }
  if ( ExitWindowsEx(a2, 0) )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x42u,
        (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids,
        a2);
    }
    if ( LastError )
    {
      v5 = 4;
      v7 = LastError;
      v8 = a2;
      if ( LastError != 995 )
        v5 = 1;
      CGlobalStore::ReportApplicationEvent(*a1, v5, 3221229476LL, 8u, &v7, 0);
    }
  }
  WLEventWrite(&WLEvt_ShutdownWindows_Stop, LastError);
  return LastError;
}
