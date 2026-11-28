/*
 * XREFs of USBPORTBUSIF_SetDevH_IdleReadyState @ 0x1C00063D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C0006434 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_SetDevH_IdleReadyState(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  ULONG_PTR v6; // rbx

  USBPORT_AssertSig(a1);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v6);
  return USBPORT_SetDevH_IdleReadyState(*(_QWORD *)(v6 + 16), a2, a3);
}
