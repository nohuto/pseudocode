/*
 * XREFs of USBPORT_Core_SyncAbortEndpoint @ 0x1C0006BD4
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C0004FE4 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0005894 (USBPORT_AbortAllTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0005960 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_Core_FlushController @ 0x1C00068A0 (USBPORT_Core_FlushController.c)
 * Callees:
 *     USBPORT_AxQueueAbortRequest @ 0x1C0006C84 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C001ABF8 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0025690 (USBPORT_DereferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_Core_SyncAbortEndpoint(_QWORD *a1, int a2)
{
  __int64 result; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-38h]
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  result = a1[8];
  if ( (*(_DWORD *)(result + 1324) & 1) != 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(Timeout) = 1346457669;
    result = USBPORT_ReferenceEndpoint((int)a1, a2, (int)&v7, (int)&Event, (ULONG_PTR)Timeout);
    if ( (int)result >= 0 )
    {
      if ( (unsigned __int8)USBPORT_AxQueueAbortRequest(a1, a2, 0LL, (__int64)&Event) )
        KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      return USBPORT_DereferenceEndpoint(a1, v7);
    }
  }
  return result;
}
