/*
 * XREFs of sub_1800E4714 @ 0x1800E4714
 * Callers:
 *     sub_1800E4454 @ 0x1800E4454 (sub_1800E4454.c)
 *     sub_1800E55E0 @ 0x1800E55E0 (sub_1800E55E0.c)
 *     GsDriverEntry @ 0x18033E1F0 (GsDriverEntry.c)
 *     sub_18033E220 @ 0x18033E220 (sub_18033E220.c)
 *     sub_18033EA68 @ 0x18033EA68 (sub_18033EA68.c)
 * Callees:
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 */

__int64 __fastcall sub_1800E4714(__int64 a1, unsigned __int16 *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 48);
  sub_1800B6BDC((volatile __int64 *)(a1 + 48), a2);
  return *v2 == 0LL ? 0x80004005 : 0;
}
