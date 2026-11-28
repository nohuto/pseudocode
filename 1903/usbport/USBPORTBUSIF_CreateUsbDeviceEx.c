/*
 * XREFs of USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C00358C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoCreateDevice @ 0x1C0007EEC (USBPORT_NeoCreateDevice.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000AC88 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000AD08 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0018700 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_CreateUsbDeviceEx(
        ULONG_PTR a1,
        ULONG_PTR *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        size_t Size,
        unsigned __int16 a7)
{
  ULONG_PTR v11; // rsi
  int v12; // edi
  __int64 v13; // r9
  ULONG_PTR v14; // rbx
  ULONG_PTR v16; // [rsp+70h] [rbp+8h] BYREF

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v11, *(_DWORD *)v11, 0x4F445052u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v11 + 16));
  v12 = USBPORT_NeoCreateDevice(&v16, *(_QWORD **)(v11 + 16), a3, a4, 0LL, Size, a7, 0LL, 0LL);
  if ( v12 < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    v14 = v16;
    USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v11 + 16), v16, a1, v13, 0x44657263u, 0);
    *a2 = v14;
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v11 + 16));
  return (unsigned int)v12;
}
