/*
 * XREFs of USBPORTBUSIF_GetExtendedHubInformation @ 0x1C0033610
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_GetExtendedHubInformation(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F445052u);
  USBPORT_AssertSig(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL), **(_DWORD **)(*(_QWORD *)(v2 + 16) + 64LL), 0x4F444648u);
  return 3221225659LL;
}
