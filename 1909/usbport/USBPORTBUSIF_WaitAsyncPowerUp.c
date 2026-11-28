/*
 * XREFs of USBPORTBUSIF_WaitAsyncPowerUp @ 0x1C0007A50
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 */

NTSTATUS __fastcall USBPORTBUSIF_WaitAsyncPowerUp(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx
  ULONG_PTR v3; // rbx

  USBPORT_AssertSig(a1);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v2);
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  USBPORT_AssertSig(v3);
  return KeWaitForSingleObject((PVOID)(v3 + 5480), Suspended, 0, 0, 0LL);
}
