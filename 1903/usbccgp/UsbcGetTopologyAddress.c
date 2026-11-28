/*
 * XREFs of UsbcGetTopologyAddress @ 0x1C0009380
 * Callers:
 *     GetDeviceText @ 0x1C0027400 (GetDeviceText.c)
 *     GetParentNodeInfo @ 0x1C002B3A8 (GetParentNodeInfo.c)
 * Callees:
 *     memset @ 0x1C000F3C0 (memset.c)
 *     WaitForSignal @ 0x1C00221F0 (WaitForSignal.c)
 */

NTSTATUS __fastcall UsbcGetTopologyAddress(__int64 a1, void *a2)
{
  PIRP v4; // rax
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  memset(a2, 0, 0x20uLL);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v4 = IoBuildDeviceIoControlRequest(
         0x22043Fu,
         *(PDEVICE_OBJECT *)(a1 + 40),
         0LL,
         0,
         0LL,
         0,
         1u,
         &Event,
         &IoStatusBlock);
  if ( !v4 )
    return -1073741670;
  v4->Tail.Overlay.CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a2;
  result = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v4);
  if ( result == 259 )
  {
    WaitForSignal(&Event);
    return IoStatusBlock.Status;
  }
  return result;
}
