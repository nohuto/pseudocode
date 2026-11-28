/*
 * XREFs of ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14002A254
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140028290 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029C50 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140066A00 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140051278 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 */

__int64 __fastcall ShutdownWindowsWrapper(CGlobalStore **a1, UINT a2)
{
  DWORD v4; // ebx
  DWORD LastError; // eax
  unsigned __int16 v7; // ax
  _DWORD v8[2]; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+44h] [rbp-Ch]

  v8[0] = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start) )
  {
    v11 = 0;
    v9 = v8;
    v10 = 4;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v9);
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids, a2);
  }
  if ( ExitWindowsEx(a2, 0) )
  {
    v4 = 0;
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        62LL,
        &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids,
        a2,
        LastError);
    }
    if ( v4 )
    {
      v7 = 4;
      v8[1] = a2;
      v8[0] = v4;
      if ( v4 != 995 )
        v7 = 1;
      CGlobalStore::ReportApplicationEvent(*a1, v7, 0xC0000FA4, 8u, v8, 0);
    }
  }
  v8[0] = v4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop) )
  {
    v11 = 0;
    v9 = v8;
    v10 = 4;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v9);
  }
  return v4;
}
