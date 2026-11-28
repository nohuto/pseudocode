/*
 * XREFs of sub_1800C4AA0 @ 0x1800C4AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_1800C4AD4 @ 0x1800C4AD4 (sub_1800C4AD4.c)
 */

__int64 __fastcall sub_1800C4AA0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 328;
  sub_1800C4AD4(a1 - 328);
  sub_1800760F0(v1, 223, 0LL);
  return 0LL;
}
