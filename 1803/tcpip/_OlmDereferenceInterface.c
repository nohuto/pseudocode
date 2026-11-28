/*
 * XREFs of _OlmDereferenceInterface @ 0x1C0089500
 * Callers:
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpGetAllGlobalParameters @ 0x1C0088880 (TcpGetAllGlobalParameters.c)
 *     OlmTcpRscGetAllStats @ 0x1C00890D4 (OlmTcpRscGetAllStats.c)
 *     OlmTcpChimneyGetAllStats @ 0x1C0089374 (OlmTcpChimneyGetAllStats.c)
 *     CleanupConnectionBlock @ 0x1C010013C (CleanupConnectionBlock.c)
 *     InitializeConnectionBlock @ 0x1C01002E0 (InitializeConnectionBlock.c)
 *     OlmCreateOcb @ 0x1C0100DC8 (OlmCreateOcb.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C0101D48 (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0101F70 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0102364 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C01037C0 (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmTimeoutHandler @ 0x1C01039A8 (OlmTimeoutHandler.c)
 *     OlmUpdateStatistics @ 0x1C0103C84 (OlmUpdateStatistics.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0103DD8 (OlmUpdateTcpGlobalParameters.c)
 *     OlmWorkQueueRoutine @ 0x1C0104400 (OlmWorkQueueRoutine.c)
 *     TcpNlClientCleanupInterface @ 0x1C0110D20 (TcpNlClientCleanupInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmDereferenceInterface(PVOID P, volatile signed __int32 a2)
{
  signed __int32 v3; // ebx
  volatile signed __int32 *v4; // r8
  unsigned __int32 v5; // ebx
  signed __int32 v6; // r9d
  volatile unsigned __int32 v7; // r11d
  unsigned __int32 v8; // r9d
  unsigned int v9; // edi
  volatile unsigned __int32 v10; // ecx
  __int64 v11; // rcx
  signed __int32 v13; // r9d

  if ( !*((_DWORD *)P + 80) )
    KeBugCheck(0x1Cu);
  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)P + 80, 0xFFFFFFFF);
  v4 = (volatile signed __int32 *)OlmInterfaceHistory;
  v5 = v3 - 1;
  if ( OlmInterfaceHistory )
  {
    v6 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
    v7 = *v4;
    v8 = v6 + 1;
    v9 = 0;
    if ( *v4 )
    {
      v10 = *v4;
      do
      {
        v7 = v10;
        if ( !v4[8 * (v8 % v10) + 3] )
          break;
        v13 = _InterlockedExchangeAdd(v4 + 1, 1u);
        v7 = *v4;
        v8 = v13 + 1;
        ++v9;
        v10 = *v4;
      }
      while ( v9 < *v4 );
    }
    if ( v9 < v7 )
    {
      v11 = 8LL * (v8 % v7);
      v4[v11 + 2] = v5;
      v4[v11 + 4] = a2;
      *(_QWORD *)&v4[v11 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
      *(_QWORD *)&v4[v11 + 8] = P;
    }
  }
  if ( !v5 )
    ExFreePoolWithTag(P, 0);
  return v5;
}
