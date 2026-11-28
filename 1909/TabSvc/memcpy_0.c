/*
 * XREFs of memcpy_0 @ 0x18000D0C2
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003DF0 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005F10 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006D20 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000A9B0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18000B9C0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x180017790 (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x1800177F8 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x18001F54C (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
