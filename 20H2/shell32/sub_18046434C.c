/*
 * XREFs of sub_18046434C @ 0x18046434C
 * Callers:
 *     sub_18046518C @ 0x18046518C (sub_18046518C.c)
 *     sub_18046A934 @ 0x18046A934 (sub_18046A934.c)
 * Callees:
 *     sub_1805219D4 @ 0x1805219D4 (sub_1805219D4.c)
 */

__int64 __fastcall sub_18046434C(__int64 a1, _QWORD *a2)
{
  if ( !byte_1806DB8A8 )
    return 2147500037LL;
  *a2 = 0LL;
  return sub_1805219D4(1024LL, "* %", 0LL, 0LL, a2);
}
