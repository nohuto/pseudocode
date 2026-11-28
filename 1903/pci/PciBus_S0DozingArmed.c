/*
 * XREFs of PciBus_S0DozingArmed @ 0x1C0015BD0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x1C0015CF8 (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_S0DozingArmed(_QWORD *a1)
{
  PciBus_SendDx(a1);
  PoFxCompleteDevicePowerNotRequired(a1[106]);
  return 20LL;
}
