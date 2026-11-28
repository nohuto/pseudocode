/*
 * XREFs of sub_18050E674 @ 0x18050E674
 * Callers:
 *     sub_18050E8C0 @ 0x18050E8C0 (sub_18050E8C0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18050E674(_DWORD *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 result; // rax

  memset(a1, 0, 0x240uLL);
  sub_180055790((_WORD *)a1 + 8, 260LL, a2);
  a1[138] = 0;
  result = 49LL;
  *((_QWORD *)a1 + 1) = -1LL;
  *a1 = 49;
  *((_QWORD *)a1 + 71) = a3;
  if ( a4 != -1 )
  {
    result = 51LL;
    a1[135] = a4;
    *a1 = 51;
  }
  if ( a5 != -1 )
  {
    result = (unsigned int)result | 4;
    a1[136] = a5;
    *a1 = result;
  }
  return result;
}
