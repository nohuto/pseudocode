/*
 * XREFs of IppCleanupCompartmentWorkerRoutine @ 0x1C0160080
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 *     IppUninitializePathSet @ 0x1C01508F8 (IppUninitializePathSet.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0160878 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppUninitializeIprLockedSet @ 0x1C0160A88 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C01692B4 (IppUninitializeMfeSet.c)
 */

void __fastcall IppCleanupCompartmentWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    McTemplateK0qqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(*((_QWORD *)Context + 5) + 28LL),
      0,
      0);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 16));
  NetioShutdownWorkQueue(Context + 80);
  IppNotifyCompartmentChangeToNlClients(Context, 0LL);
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
