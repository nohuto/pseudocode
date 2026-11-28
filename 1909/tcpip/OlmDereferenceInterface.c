/*
 * XREFs of OlmDereferenceInterface @ 0x1C00C5930
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C00C5230 (OlmWorkQueueRoutine.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00C584C (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0147780 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0147A38 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0147C68 (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0147D60 (OlmUpdateTcpGlobalParameters.c)
 *     TcpNlClientCleanupInterface @ 0x1C014D6F0 (TcpNlClientCleanupInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmDereferenceInterface(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*((_DWORD *)a1 + 56) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement(a1 + 56);
  if ( !v1 )
    ExFreePoolWithTag((PVOID)a1, 0);
  return v1;
}
