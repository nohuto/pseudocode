/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F3D0
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800041E0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005F10 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006170 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x18000CE44 (-StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180013D9C (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x180014370 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x18001477C (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001814C (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180018870 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18001924C (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180019768 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001B134 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     ??1CPenProcess@@QEAA@XZ @ 0x18001D0F0 (--1CPenProcess@@QEAA@XZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x18001DB1C (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x18001DCE4 (-Restart@CPenProcess@@QEAAHXZ.c)
 *     ?LicenseCheck@@YAHXZ @ 0x18001F54C (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<void *,SH_HANDLE>::Reset(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
