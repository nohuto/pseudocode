/*
 * XREFs of memcpy_0 @ 0x18000DE12
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003CC0 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005CF0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180006B00 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800079F0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180007AF0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?EnsureSize@?$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z @ 0x180015998 (-EnsureSize@-$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x1800186EC (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180018754 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x18002092C (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
