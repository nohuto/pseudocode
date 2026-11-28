/*
 * XREFs of sub_180303E50 @ 0x180303E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030CAD8 @ 0x18030CAD8 (sub_18030CAD8.c)
 *     sub_180316934 @ 0x180316934 (sub_180316934.c)
 */

__int64 __fastcall sub_180303E50(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // ebx

  v2 = a1 - 24;
  v3 = sub_18030CAD8(a1 - 24, a2, a1 + 344);
  if ( v3 >= 0 )
    sub_180316934(v2, 1LL);
  return (unsigned int)v3;
}
