/*
 * XREFs of PciBus_S0DozingArmed @ 0x1C0015650
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x1C0015744 (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_S0DozingArmed(_QWORD *a1)
{
  PciBus_SendDx(a1);
  PoFxCompleteDevicePowerNotRequired(a1[100]);
  return 20LL;
}
