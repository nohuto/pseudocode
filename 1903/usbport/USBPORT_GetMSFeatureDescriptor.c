/*
 * XREFs of USBPORT_GetMSFeatureDescriptor @ 0x1C003BA60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D890 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E890 (USBPORT_Core_QueueTransferUrb.c)
 */

__int64 __fastcall USBPORT_GetMSFeatureDescriptor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+78h] [rbp+18h] BYREF
  __int64 v14; // [rsp+80h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v9 = 1145466215;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = v14;
    a3 = v14;
  }
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable
                                                   + 24 * *(unsigned __int16 *)(v14 + 2)
                                                   + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable
                                                        + 24 * *(unsigned __int16 *)(v14 + 2)
                                                        + 12) << 7);
  *(_DWORD *)(v14 + 32) |= 2u;
  if ( *(char *)(a3 + 128) >= 0 )
    *(_DWORD *)(v14 + 32) &= ~1u;
  else
    *(_DWORD *)(v14 + 32) |= 1u;
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    a6,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_MS_FEATURE_DESCRIPTOR,
    a7,
    (__int64)&v13,
    v11,
    (__int64)&v14,
    v12,
    v14,
    136);
  USBPORT_Core_QueueTransferUrb(v14);
  return 259LL;
}
