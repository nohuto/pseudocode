/*
 * XREFs of sub_1804AE400 @ 0x1804AE400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

_WORD *__fastcall sub_1804AE400(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 v4; // rbx

  v4 = 0LL;
  if ( (int)sub_180055790(a2, a3, a1 + 48) >= 0 )
    return a2;
  return (_WORD *)v4;
}
