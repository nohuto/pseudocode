/*
 * XREFs of USBPORTBUSIF_ReleaseBusLock @ 0x1C0026D60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

LONG __fastcall USBPORTBUSIF_ReleaseBusLock(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx
  ULONG_PTR v3; // rbx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F445052u);
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  return KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 1544), 16, 1, 0);
}
