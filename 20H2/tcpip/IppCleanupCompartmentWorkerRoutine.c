/*
 * XREFs of IppCleanupCompartmentWorkerRoutine @ 0x1C01691C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011AE60 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppUninitializePathSet @ 0x1C015AD78 (IppUninitializePathSet.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0169AB8 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppUninitializeIprLockedSet @ 0x1C0169CE8 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C0177268 (IppUninitializeMfeSet.c)
 */

void __fastcall IppCleanupCompartmentWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 1) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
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
