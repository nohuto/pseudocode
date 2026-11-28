/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140029020
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x140002020 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x140010718 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x140060E80 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@.c)
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopCallback(
        PTP_CALLBACK_INSTANCE a1,
        struct _WLSM_GLOBAL_CONTEXT *a2,
        PTP_WAIT a3,
        __int64 a4)
{
  int v4; // r14d
  unsigned int v6; // esi
  CSession *v7; // rcx
  _FILETIME *v8; // rcx
  __int64 v9; // rbx
  _FILETIME v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-20h]
  int v16; // [rsp+30h] [rbp-10h] BYREF
  __int16 dwHighDateTime; // [rsp+34h] [rbp-Ch]
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+38h] BYREF

  v4 = a4;
  v6 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 320LL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, a4);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_D(*((_QWORD *)v7 + 2), 54LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, v6);
  }
  v8 = (_FILETIME *)(*((_QWORD *)a2 + 2) + 72LL);
  if ( !*(_QWORD *)v8 )
    GetSystemTimeAsFileTime(v8);
  v9 = *((_QWORD *)a2 + 2);
  v10 = *(_FILETIME *)(v9 + 72);
  if ( !*(_QWORD *)&v10 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v10 = SystemTimeAsFileTime;
  }
  v11 = (*(_QWORD *)&v10 - *(_QWORD *)(v9 + 64)) / 0x2710uLL;
  if ( v11 > 0x7FFFFFFF )
    LODWORD(v11) = 0x7FFFFFFF;
  WinSqmSetDWORD(0LL, 6407LL, (unsigned int)v11);
  CSession::SetShellStartupCompleteOrTimedOut(*((_QWORD *)a2 + 2), v12, v4 != 0, v4);
  if ( !v6 )
  {
    v14 = 13;
    if ( qword_14009A5B8 )
      v14 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
    goto LABEL_14;
  }
  if ( v6 != 1 )
  {
    v14 = WlStateMachineSetSignal(0x1Du, 0LL);
LABEL_14:
    if ( v14
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, v14);
    }
    goto LABEL_15;
  }
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetCachedFeatureEnabledState();
  LOBYTE(SystemTimeAsFileTime.dwHighDateTime) = 0;
  v16 = 0;
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetFeaturePropertyCache'::`2'::data,
    11124079LL,
    (unsigned __int16 *)&v16,
    0,
    v15);
LABEL_15:
  PerformPostOOBEWorkIfNecessary(a2, v13);
}
