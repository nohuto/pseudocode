/*
 * XREFs of sub_180425C1C @ 0x180425C1C
 * Callers:
 *     sub_180425F90 @ 0x180425F90 (sub_180425F90.c)
 * Callees:
 *     sub_18025FD94 @ 0x18025FD94 (sub_18025FD94.c)
 *     sub_180278EC0 @ 0x180278EC0 (sub_180278EC0.c)
 *     sub_18027A454 @ 0x18027A454 (sub_18027A454.c)
 *     sub_18027A658 @ 0x18027A658 (sub_18027A658.c)
 *     sub_1804FD734 @ 0x1804FD734 (sub_1804FD734.c)
 */

__int64 __fastcall sub_180425C1C(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // esi

  if ( !(unsigned int)sub_180278EC0() || a3 && (unsigned int)sub_18027A454(a2) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( (unsigned int)sub_18027A658(a1) )
    {
      *(_DWORD *)(a4 + 8) = 1;
LABEL_12:
      *(_WORD *)a4 = 19;
      return 0LL;
    }
  }
  *(_DWORD *)(a4 + 8) = 0;
  *(_WORD *)a4 = 19;
  if ( !(unsigned int)sub_1804FD734(a2) )
  {
    *(_DWORD *)(a4 + 8) = 2;
    goto LABEL_12;
  }
  if ( !v8 && !(unsigned int)sub_18025FD94(a2, 0) )
  {
    *(_DWORD *)(a4 + 8) = 3;
    goto LABEL_12;
  }
  return 0LL;
}
