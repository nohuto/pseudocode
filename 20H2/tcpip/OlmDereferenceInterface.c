/*
 * XREFs of OlmDereferenceInterface @ 0x1C0002384
 * Callers:
 *     TcpNlClientCleanupInterface @ 0x1C0002360 (TcpNlClientCleanupInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00FBF84 (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FC0B0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C00FC374 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C00FCB50 (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00FCE44 (OlmUpdateTcpGlobalParameters.c)
 *     OlmWorkQueueRoutine @ 0x1C00FD0C0 (OlmWorkQueueRoutine.c)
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
