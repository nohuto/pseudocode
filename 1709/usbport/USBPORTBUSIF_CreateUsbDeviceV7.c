/*
 * XREFs of USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0009D10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000C938 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000C9B0 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoCreateDevice @ 0x1C001F014 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0024F50 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_CreateUsbDeviceV7(
        ULONG_PTR a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  ULONG_PTR v13; // rsi
  int v14; // edi
  __int64 v15; // rbx
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  USBPORT_AssertSig(a1);
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v13);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v13 + 16));
  v14 = USBPORT_NeoCreateDevice(&v17, *(_QWORD *)(v13 + 16), a3, a4, a5, a6, a7, a8, a9);
  if ( v14 < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    v15 = v17;
    USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v13 + 16), v17, a1);
    *a2 = v15;
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v13 + 16));
  return (unsigned int)v14;
}
