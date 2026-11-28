/*
 * XREFs of sub_180367D90 @ 0x180367D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_180367D90(__int64 a1, char a2, _WORD *a3, unsigned int a4, _DWORD *a5, _DWORD *a6)
{
  __int64 result; // rax

  *a5 = 0;
  *a6 = 0;
  *a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return 2147483658LL;
  result = sub_180055790(a3, a4, *(_QWORD *)(a1 + 56));
  if ( (int)result >= 0 )
    *a6 = 10;
  return result;
}
