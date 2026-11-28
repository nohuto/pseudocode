/*
 * XREFs of USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C0034D20
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoCreateDevice @ 0x1C0007F6C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000AD4C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000ADCC (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C00180C0 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_CreateUsbDeviceEx(
        ULONG_PTR a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        size_t Size,
        unsigned __int16 a7)
{
  ULONG_PTR v11; // rsi
  int v12; // ebx
  __int64 v13; // r9
  ULONG_PTR v15; // [rsp+70h] [rbp+8h] BYREF

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v15 = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v11, *(_DWORD *)v11, 0x4F445052u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v11 + 16));
  v12 = USBPORT_NeoCreateDevice(&v15, *(_QWORD **)(v11 + 16), a3, a4, 0LL, Size, a7, 0LL, 0LL);
  if ( v12 < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v11 + 16), v15, a1, v13, 0x44657263u, 0);
    *a2 = v15;
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v11 + 16));
  return (unsigned int)v12;
}
