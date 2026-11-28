/*
 * XREFs of USBC_DeviceControl @ 0x1C0026748
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0003BA0 (UsbcCompleteIrp.c)
 *     UsbcForwardIrp @ 0x1C00055C0 (UsbcForwardIrp.c)
 *     DispatchFdoDeviceControl @ 0x1C000EBD0 (DispatchFdoDeviceControl.c)
 *     KsPropertyHandleDrmSetContentId @ 0x1C002A118 (KsPropertyHandleDrmSetContentId.c)
 */

__int64 __fastcall USBC_DeviceControl(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  unsigned int LowPart; // edx
  char v5; // al
  unsigned int v6; // edi

  v2 = a1 + 8;
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v5 = *(_BYTE *)(a1 + 4);
  if ( !v5 )
    v2 = *(_QWORD *)(a1 + 240);
  if ( LowPart == 3080195 )
  {
    v6 = KsPropertyHandleDrmSetContentId(a2);
    UsbcCompleteIrp(v2, v6, a2);
  }
  else if ( v5 )
  {
    return (unsigned int)DispatchFdoDeviceControl(v2, a2);
  }
  else
  {
    return (unsigned int)UsbcForwardIrp(v2, *(_DEVICE_OBJECT **)(v2 + 32), a2);
  }
  return v6;
}
