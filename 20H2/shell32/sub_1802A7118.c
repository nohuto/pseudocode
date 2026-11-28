/*
 * XREFs of sub_1802A7118 @ 0x1802A7118
 * Callers:
 *     sub_1802A7170 @ 0x1802A7170 (sub_1802A7170.c)
 *     sub_1802A7210 @ 0x1802A7210 (sub_1802A7210.c)
 *     sub_1802A782C @ 0x1802A782C (sub_1802A782C.c)
 *     sub_1802A78BC @ 0x1802A78BC (sub_1802A78BC.c)
 * Callees:
 *     sub_1802A79E8 @ 0x1802A79E8 (sub_1802A79E8.c)
 */

__int64 __fastcall sub_1802A7118(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = sub_1802A79E8(a1);
  *a2 = v3;
  return v3 == 0 ? 0x8000FFFF : 0;
}
