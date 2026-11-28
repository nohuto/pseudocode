/*
 * XREFs of USBPORT_SCT_VendorClassCommand @ 0x1C0019810
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000EC80 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0019B2C (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 */

__int64 __fastcall USBPORT_SCT_VendorClassCommand(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  char v9; // dl
  char v10; // r8
  void *v11; // r9
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h]

  v14 = a3;
  v13 = a2;
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  v9 = *(_BYTE *)(a3 + 128) & 0x7F ^ (*(_BYTE *)(v14 + 32) << 7);
  *(_BYTE *)(a3 + 128) = v9;
  v10 = v9 ^ (v9 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v14 + 2) + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v10;
  *(_BYTE *)(a3 + 128) = v10 ^ (v10 ^ *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v14 + 2) + 14)) & 3;
  *(_DWORD *)(v14 + 32) |= 2u;
  switch ( *(_WORD *)(v14 + 2) )
  {
    case 0x18:
      v11 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_INTERFACE;
      break;
    case 0x19:
      v11 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_ENDPOINT;
      break;
    case 0x1A:
      v11 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_DEVICE;
      break;
    case 0x1B:
      v11 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_INTERFACE;
      break;
    case 0x1C:
      v11 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_ENDPOINT;
      break;
    case 0x1F:
      v11 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_OTHER;
      break;
    case 0x20:
      v11 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_OTHER;
      break;
    default:
      v11 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_DEVICE;
      break;
  }
  USBPORT_EtwWriteHcDeviceEndpointData3(a1, a4, a6, v11, a7, &v13);
  USBPORT_Core_QueueTransferUrb(v14);
  return 259LL;
}
