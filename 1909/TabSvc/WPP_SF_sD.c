/*
 * XREFs of WPP_SF_sD @ 0x18001C740
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800029F0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x1800039E0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180003C2C (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x1800040F0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800041E0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x1800044C0 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180004760 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005E10 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006170 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180006530 (-StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800068E0 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180006BA0 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006D20 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18000B9C0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x180014370 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180014870 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180016AFC (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180016E48 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180016F88 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x1800177F8 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001814C (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x180018F9C (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001940C (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18001A2B4 (-UpdateVersionString@@YAXXZ.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001AC58 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x18001AF08 (-_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ.c)
 *     ?AddUserAgentString@@YAJK@Z @ 0x18001E230 (-AddUserAgentString@@YAJK@Z.c)
 *     ?RemoveUserAgentString@@YAJK@Z @ 0x18001E3E4 (-RemoveUserAgentString@@YAJK@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x18001E750 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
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
