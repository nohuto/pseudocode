/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1400282E0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x1400268E4 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z.c)
 *     SignalManagerSetSignal @ 0x14002ACF0 (SignalManagerSetSignal.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1400731B0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CA.c)
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopCallback(
        PTP_CALLBACK_INSTANCE a1,
        struct _WLSM_GLOBAL_CONTEXT *a2,
        PTP_WAIT a3,
        __int64 a4)
{
  int v4; // ebp
  unsigned int v6; // esi
  CMachine *v7; // rcx
  __int64 v8; // rbx
  _FILETIME v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rcx
  unsigned int v13; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+10h] BYREF

  v4 = a4;
  v6 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 352LL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, a4);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_d(*((_QWORD *)v7 + 2), 61LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v6);
  }
  v8 = *((_QWORD *)a2 + 2);
  if ( !*(_QWORD *)(v8 + 72) )
  {
    GetSystemTimeAsFileTime((LPFILETIME)(v8 + 72));
    v8 = *((_QWORD *)a2 + 2);
  }
  v9 = *(_FILETIME *)(v8 + 72);
  if ( !*(_QWORD *)&v9 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = SystemTimeAsFileTime;
  }
  v10 = (*(_QWORD *)&v9 - *(_QWORD *)(v8 + 64)) / 0x2710uLL;
  if ( v10 > 0x7FFFFFFF )
    LODWORD(v10) = 0x7FFFFFFF;
  WinSqmSetDWORD(0LL, 6407LL, (unsigned int)v10);
  CSession::SetShellStartupCompleteOrTimedOut(*((_QWORD *)a2 + 2), v11, v4 != 0, v4);
  v12 = L"ShellStartupShellStarted";
  if ( v4 )
    v12 = L"ShellStartupTimeout";
  RecordBlackboxInfo(v12, 0, a2);
  if ( v6 )
  {
    if ( v6 == 1 )
      wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsageToService();
    v13 = WlStateMachineSetSignal(31LL, 0LL);
  }
  else
  {
    v13 = 13;
    if ( qword_1400B7B70 )
      v13 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400B7B70);
  }
  if ( v13
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v13);
  }
  PerformPostOOBEWorkIfNecessary(a2);
}
