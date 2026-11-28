/*
 * XREFs of IPSecInitializeTunnelModule @ 0x1C02255B0
 * Callers:
 *     IPSecInitAllModules @ 0x1C0218FD0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1C0143500 (WfpCreateLookasideListSimple.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0177FD8 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecShutDownTunnelModule @ 0x1C022625C (IPSecShutDownTunnelModule.c)
 *     WfpRegisterNlClient @ 0x1C022F834 (WfpRegisterNlClient.c)
 */

__int64 __fastcall IPSecInitializeTunnelModule(_DWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r8d
  const char *v9; // rdx
  __int64 inited; // rax

  v4 = 0LL;
  if ( *a1 )
    return v4;
  *a1 = 1;
  v6 = WfpRegisterNlClient(
         (int)&gIPSecNPIClientGuid,
         258,
         a3,
         a4,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         (__int64)RawNlClientAddInterface,
         1,
         &gIPSecNPIClientInfo);
  if ( v6 )
  {
    v8 = v6;
    v9 = "IPSecInitializeTunnelModule";
LABEL_4:
    inited = WfpReportSysErrorAsNtStatus(v7, (int)v9, v8);
    goto LABEL_8;
  }
  gTunnelStackBlock = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1702064201LL);
  if ( !gTunnelStackBlock )
  {
    v8 = -1073741801;
    v9 = "NetioAllocateAndInitializeStackBlock";
    goto LABEL_4;
  }
  WfpCreateLookasideListSimple(&stru_1C01ED880, 0x98uLL, 0x69735249u);
  gIPSecRequestSetSessionInfoLookasideInit = 1;
  WfpCreateLookasideListSimple(&stru_1C01ED900, 0x180uLL, 0x64735249u);
  gIPSecSendTunnelDatagramCtxLookasideInit = 1;
  WfpCreateLookasideListSimple(&stru_1C01ED980, 0x180uLL, 0x64725049u);
  gIPSecRecvTunnelDatagramCtxLookasideInit = 1;
  inited = IPsecInitS2STunnelInterfaceTable();
LABEL_8:
  v4 = inited;
  if ( inited )
  {
    IPSecShutDownTunnelModule(a1);
    WfpReportErrorIPSec(v4, "IPSecInitializeTunnelModule");
  }
  return v4;
}
