/*
 * XREFs of USBPORT_BulkOrInterruptTransfer @ 0x1C000C530
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000EC80 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0019B2C (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 */

__int64 __fastcall USBPORT_BulkOrInterruptTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *BugCheckParameter2,
        ULONG_PTR a6,
        __int64 a7)
{
  ULONG_PTR v8; // r8
  int v9; // eax
  unsigned int v10; // edx
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+18h]

  v13 = a3;
  v12 = a2;
  if ( *BugCheckParameter2 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)BugCheckParameter2, 0x48706950uLL, 0LL);
  v8 = a6;
  if ( *(_DWORD *)(a6 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a6, 0x50456368uLL, 0LL);
  v9 = EtwLoggingEnabled;
  v10 = *(_DWORD *)(a3 + 32) | 1;
  if ( *(_DWORD *)(a6 + 448) )
    v10 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFE;
  *(_DWORD *)(a3 + 32) = v10;
  if ( v9 )
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a1,
      a4,
      v8,
      &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
      a7,
      &v12);
  USBPORT_Core_QueueTransferUrb(a3);
  return 259LL;
}
