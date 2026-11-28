/*
 * XREFs of USBPORTBUSIF_GetUsbDescriptors @ 0x1C0009820
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000C938 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000C9B0 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 */

__int64 __fastcall USBPORTBUSIF_GetUsbDescriptors(
        ULONG_PTR a1,
        ULONG_PTR a2,
        void *a3,
        _DWORD *a4,
        __int64 a5,
        int *a6)
{
  unsigned int v10; // edi
  ULONG_PTR v11; // r14

  USBPORT_AssertSig(a1);
  v10 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v11);
  if ( a3 && *a4 )
  {
    if ( *a4 > 0x12u )
      *a4 = 18;
    memmove(a3, (const void *)(a2 + 132), (unsigned int)*a4);
  }
  if ( a5 && *a6 )
  {
    USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v11 + 16));
    v10 = USBPORT_SendCommand(a2, *a6, (__int64)a6, 0LL);
    USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v11 + 16));
  }
  return v10;
}
