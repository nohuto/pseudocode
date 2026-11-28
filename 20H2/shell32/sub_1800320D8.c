/*
 * XREFs of sub_1800320D8 @ 0x1800320D8
 * Callers:
 *     sub_180031CE4 @ 0x180031CE4 (sub_180031CE4.c)
 *     sub_1800B1AB0 @ 0x1800B1AB0 (sub_1800B1AB0.c)
 * Callees:
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 */

__int64 __fastcall sub_1800320D8(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edx
  unsigned __int64 v4; // rax

  v3 = -2147467259;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a3 + 2 * v4) );
  if ( v4 > 0xB )
    return (unsigned int)sub_180062464(a1, 39LL, a3 + 20, 38LL);
  return v3;
}
