/*
 * XREFs of sub_1C0025D3C @ 0x1C0025D3C
 * Callers:
 *     sub_1C0025BB4 @ 0x1C0025BB4 (sub_1C0025BB4.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C0025A28 @ 0x1C0025A28 (sub_1C0025A28.c)
 */

__int64 __fastcall sub_1C0025D3C(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned __int8 *v4; // rdx

  v2 = 64;
  if ( a2 <= 0x40 )
    v2 = a2;
  sub_1C0025A28(a1, v2);
  v4 = *(unsigned __int8 **)(a1 + 1768);
  if ( !v4 )
    return 3221225626LL;
  sub_1C000AB60(*(_QWORD *)(a1 + 8), v4, *(unsigned __int16 *)(a1 + 1746) + 12, 2 * v2);
  return 0LL;
}
