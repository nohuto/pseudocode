/*
 * XREFs of WPP_SF_s @ 0x18001E6C8
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180002CE0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EE0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180003A20 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003D80 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x1800040A0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800042A0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180004490 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005F50 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006060 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800062C0 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180006680 (-StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x180006A50 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006F40 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AD40 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18000BCC0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x18000D13C (-StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800159FC (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180017344 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180017F70 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800182CC (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x1800183D4 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180018634 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x18001872C (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180018880 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180019270 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180019AB8 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001A260 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x18001A4D0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18001A9F0 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001AB74 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18001ACF0 (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001AED0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x18001B0E4 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x18001B260 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18001BE54 (-UpdateVersionString@@YAXXZ.c)
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x18001C3E4 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001C938 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x18001CC2C (-_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ.c)
 *     ?_StopServiceAsync@CServiceModule@@AEAAHXZ @ 0x18001CF1C (-_StopServiceAsync@CServiceModule@@AEAAHXZ.c)
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x18001F720 (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x18001FEEC (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180020704 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180020890 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180020BF0 (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180020D70 (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
