/*
 * XREFs of USBPORT_IsHybridSleepState @ 0x1C000361C
 * Callers:
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C00025C8 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C0003370 (USBPORT_FdoSystemPowerState.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

bool __fastcall USBPORT_IsHybridSleepState(__int64 a1, __int64 a2, int *a3)
{
  __int64 v6; // rbx
  int v7; // ecx
  int v8; // eax

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  v6 = *(_QWORD *)(a2 + 184);
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  v7 = *(_DWORD *)(v6 + 24);
  v8 = (*(_DWORD *)(v6 + 8) >> 8) & 0xF;
  if ( v7 != v8 )
    *a3 = v8;
  return v7 != v8;
}
