/*
 * XREFs of PciBus_S0DozingArmed @ 0x1C0015BD0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x1C0015CF8 (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_S0DozingArmed(__int64 a1)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFEFFuLL);
  PciBus_SendDx((PVOID)a1);
  PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 848));
  return 20LL;
}
