/*
 * XREFs of sub_14000B3A4 @ 0x14000B3A4
 * Callers:
 *     sub_140038EF4 @ 0x140038EF4 (sub_140038EF4.c)
 * Callees:
 *     sub_14000B3D0 @ 0x14000B3D0 (sub_14000B3D0.c)
 */

__int64 __fastcall sub_14000B3A4(__int64 a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[1] = a1;
  v2[0] = 0LL;
  return sub_14000B3D0(v2);
}
