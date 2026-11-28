/*
 * XREFs of IppCleanupCompartmentWorkerRoutine @ 0x1C0189260
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00AD7D8 (IppNotifyCompartmentChangeToNlClients.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 *     IppUninitializePathSet @ 0x1C017E7E4 (IppUninitializePathSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C0189470 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C0193C84 (IppUninitializeMfeSet.c)
 */

void __fastcall IppCleanupCompartmentWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
    McTemplateK0qqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(*((_QWORD *)Context + 5) + 28LL),
      0,
      0);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 16));
  NetioShutdownWorkQueue(Context + 80);
  IppNotifyCompartmentChangeToNlClients((int *)Context, 0);
  IppUninitializeIprLockedSet(Context + 192);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 592));
  *((_DWORD *)Context + 168) = 0;
  IppUninitializePathSet((__int64)(Context + 768));
  IppUninitializePathSet((__int64)(Context + 1216));
  IppUninitializeMfeSet(*((PVOID *)Context + 89));
  if ( !*((_QWORD *)Context + 211) )
    ExFreePoolWithTag(*((PVOID *)Context + 210), 0);
  ExFreePoolWithTag(Context, 0);
}
