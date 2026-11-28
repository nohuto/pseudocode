/*
 * XREFs of sub_1C000C028 @ 0x1C000C028
 * Callers:
 *     sub_1C004AE04 @ 0x1C004AE04 (sub_1C004AE04.c)
 * Callees:
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 *     sub_1C000C2B8 @ 0x1C000C2B8 (sub_1C000C2B8.c)
 */

bool __fastcall sub_1C000C028(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v5; // esi
  int v7; // [rsp+28h] [rbp-10h]
  __int16 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  v5 = a1;
  sub_1C00078A0(a1, a2, a3, (unsigned __int8 *)&v8, 0, 2);
  return (v8 == -32634 || v8 == 5140) && (unsigned int)sub_1C000C2B8(v5, a2, a3, 11, (__int64)sub_1C001A990, v7);
}
