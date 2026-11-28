/*
 * XREFs of USBPORTBUSIF_SetBusSystemWakeMode @ 0x1C00022A0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_CheckAndArmHcForWake @ 0x1C0002308 (USBPORT_CheckAndArmHcForWake.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C000C938 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000C9B0 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_SetBusSystemWakeMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rsi

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v4);
  *(_DWORD *)(a1 + 28) = a2 != 0;
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v4 + 16));
  USBPORT_CheckAndArmHcForWake(*(_QWORD *)(v4 + 16));
  return USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v4 + 16));
}
