/*
 * XREFs of sub_140038278 @ 0x140038278
 * Callers:
 *     sub_1400382EC @ 0x1400382EC (sub_1400382EC.c)
 *     sub_140038424 @ 0x140038424 (sub_140038424.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_140038278(_QWORD *a1, __int64 a2, __int64 a3)
{
  _WORD *v5; // rax

  v5 = CoTaskMemAlloc(2 * a3 + 2);
  if ( v5 )
  {
    *v5 = 0;
    v5[a3] = 0;
  }
  *a1 = v5;
  return a1;
}
