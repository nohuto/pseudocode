/*
 * XREFs of sub_1804C4F20 @ 0x1804C4F20
 * Callers:
 *     sub_1804C4F60 @ 0x1804C4F60 (sub_1804C4F60.c)
 * Callees:
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 */

__int64 __fastcall sub_1804C4F20(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( a2 == 279 )
    sub_1804C9E84(a1 - 24, a3);
  else
    v5 = -2147467263;
  if ( a5 )
    *a5 = 0LL;
  return v5;
}
