/*
 * XREFs of USBPORT_SCT_GetSetDescriptor @ 0x1C0019970
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000EC80 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0019B2C (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 */

__int64 __fastcall USBPORT_SCT_GetSetDescriptor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v11; // rcx
  char v12; // r8
  void *v13; // r9
  __int64 v15; // [rsp+78h] [rbp+18h] BYREF
  __int64 v16; // [rsp+80h] [rbp+20h]

  v16 = a3;
  v15 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v8 = a3;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v11 = 1162113895;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = v16;
    v8 = v16;
  }
  *(_WORD *)(v8 + 134) = *(_WORD *)(v8 + 36);
  *(_BYTE *)(v8 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v16 + 2) + 15);
  *(_BYTE *)(v8 + 128) ^= (*(_BYTE *)(v8 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable
                                                   + 24 * *(unsigned __int16 *)(v16 + 2)
                                                   + 13))) & 0x60;
  v12 = *(_BYTE *)(v8 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v16 + 2) + 12) << 7);
  *(_BYTE *)(v8 + 128) = v12;
  *(_BYTE *)(v8 + 128) = v12 & 0xE0 | *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v16 + 2) + 14) & 3;
  *(_DWORD *)(v16 + 32) |= 2u;
  if ( *(char *)(v8 + 128) >= 0 )
    *(_DWORD *)(v16 + 32) &= ~1u;
  else
    *(_DWORD *)(v16 + 32) |= 1u;
  switch ( *(_WORD *)(v16 + 2) )
  {
    case 0xC:
      v13 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_DEVICE;
      break;
    case 0x24:
      v13 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_ENDPOINT;
      break;
    case 0x25:
      v13 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_ENDPOINT;
      break;
    case 0x28:
      v13 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_INTERFACE;
      break;
    case 0x29:
      v13 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_INTERFACE;
      break;
    default:
      v13 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_DEVICE;
      break;
  }
  USBPORT_EtwWriteHcDeviceEndpointData3(a1, a4, a6, v13, a7, &v15);
  USBPORT_Core_QueueTransferUrb(v16);
  return 259LL;
}
