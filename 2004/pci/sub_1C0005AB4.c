/*
 * XREFs of sub_1C0005AB4 @ 0x1C0005AB4
 * Callers:
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 * Callees:
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 */

char __fastcall sub_1C0005AB4(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  sub_1C00078A0(a1, a2, a3, &v4, 14, 1);
  return v4;
}
