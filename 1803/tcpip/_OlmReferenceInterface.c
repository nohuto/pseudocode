/*
 * XREFs of _OlmReferenceInterface @ 0x1C0104B50
 * Callers:
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpGetAllGlobalParameters @ 0x1C0088880 (TcpGetAllGlobalParameters.c)
 *     FindAndReferenceOffloadInterface @ 0x1C0100260 (FindAndReferenceOffloadInterface.c)
 *     OlmGetNextInterface @ 0x1C0101488 (OlmGetNextInterface.c)
 *     OlmNotifyAddInterface @ 0x1C0101688 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C0101D48 (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0102364 (OlmNotifyWakeEventInterface.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C01036D4 (OlmScheduleWorkQueueRoutine.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C01037C0 (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmTimeoutHandler @ 0x1C01039A8 (OlmTimeoutHandler.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0103DD8 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     RhAppendHistory @ 0x1C00895C0 (RhAppendHistory.c)
 */

__int64 __fastcall OlmReferenceInterface(__int64 a1, volatile signed __int32 a2, __int64 a3, __int64 a4)
{
  signed __int32 v4; // ebx

  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 320), 1u);
  if ( OlmInterfaceHistory )
    RhAppendHistory(a1, v4 + 1, a2, a4, a1);
  return (unsigned int)(v4 + 1);
}
