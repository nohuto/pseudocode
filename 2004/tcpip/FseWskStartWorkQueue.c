/*
 * XREFs of FseWskStartWorkQueue @ 0x1C01B60B4
 * Callers:
 *     InitalizeClientGlobals @ 0x1C01B3BCC (InitalizeClientGlobals.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FseWskStartWorkQueue(char *StartContext)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // ebx
  HANDLE ThreadHandle; // [rsp+50h] [rbp+8h] BYREF

  ThreadHandle = 0LL;
  InitializeSListHead((PSLIST_HEADER)StartContext);
  KeInitializeEvent((PRKEVENT)(StartContext + 16), SynchronizationEvent, 0);
  StartContext[40] = 0;
  result = PsCreateSystemThread(
             &ThreadHandle,
             0x1FFFFFu,
             0LL,
             0LL,
             0LL,
             (PKSTART_ROUTINE)FlowSteeringEngineSocketDispatchThread,
             StartContext);
  if ( result >= 0 )
  {
    v3 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, (PVOID *)StartContext + 6, 0LL);
    ZwClose(ThreadHandle);
    return v3;
  }
  return result;
}
