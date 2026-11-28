/*
 * XREFs of sub_1C00193D0 @ 0x1C00193D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00194E8 @ 0x1C00194E8 (sub_1C00194E8.c)
 */

__int64 __fastcall sub_1C00193D0(__int64 a1)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFEFFuLL);
  sub_1C00194E8((PVOID)a1);
  PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 848));
  return 20LL;
}
