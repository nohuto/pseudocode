/*
 * XREFs of USBPORTBUSIF_HubIsRoot @ 0x1C0026E60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

bool __fastcall USBPORTBUSIF_HubIsRoot(ULONG_PTR a1, __int64 a2)
{
  __int64 v4; // rbx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v4 = *(_QWORD *)(a1 + 48);
  USBPORT_AssertSig(*(_QWORD *)(v4 + 64), **(_DWORD **)(v4 + 64), 0x4F445052u);
  return v4 == a2;
}
