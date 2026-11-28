/*
 * XREFs of sub_1802800B8 @ 0x1802800B8
 * Callers:
 *     sub_18004D080 @ 0x18004D080 (sub_18004D080.c)
 *     sub_1800A34A0 @ 0x1800A34A0 (sub_1800A34A0.c)
 *     sub_180280410 @ 0x180280410 (sub_180280410.c)
 *     sub_180281250 @ 0x180281250 (sub_180281250.c)
 * Callees:
 *     sub_1800A2C50 @ 0x1800A2C50 (sub_1800A2C50.c)
 *     sub_1800A34A0 @ 0x1800A34A0 (sub_1800A34A0.c)
 *     sub_18027FDCC @ 0x18027FDCC (sub_18027FDCC.c)
 */

int __fastcall sub_1802800B8(__int64 a1, int a2)
{
  int result; // eax

  sub_1800A2C50(a1);
  result = sub_1800A34A0(a1 + 8, 4);
  *(_DWORD *)(a1 + 72) = a2;
  if ( a2 == 1 )
    return sub_18027FDCC(a1);
  return result;
}
