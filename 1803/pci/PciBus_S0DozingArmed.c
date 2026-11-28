/*
 * XREFs of PciBus_S0DozingArmed @ 0x1C0014D60
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x1C0014E3C (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_S0DozingArmed(_QWORD *a1)
{
  PciBus_SendDx(a1);
  PoFxCompleteDevicePowerNotRequired(a1[96]);
  return 20LL;
}
