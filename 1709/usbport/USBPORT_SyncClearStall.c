/*
 * XREFs of USBPORT_SyncClearStall @ 0x1C0039DA0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000CE24 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SyncClearStall(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  ULONG_PTR v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+88h] [rbp+28h] BYREF
  __int64 v14; // [rsp+90h] [rbp+30h] BYREF

  v14 = a3;
  v13 = a2;
  USBPORT_AssertSig(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x48706950u);
  v9 = a6;
  USBPORT_AssertSig(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    v9,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SYNC_CLEAR_STALL,
    a7,
    (__int64)&v13,
    v11,
    (__int64)&v14,
    v12,
    v14,
    40);
  HIDWORD(a6) = *(unsigned __int16 *)(v9 + 426);
  LODWORD(a6) = 258;
  USBPORT_SendCommand(a4, a1, (unsigned __int8 *)&a6, 0LL, 0, 0LL, &BugCheckParameter2);
  return USBPORT_SetUSBDError(v14, BugCheckParameter2);
}
