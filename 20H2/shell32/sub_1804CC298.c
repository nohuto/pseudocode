/*
 * XREFs of sub_1804CC298 @ 0x1804CC298
 * Callers:
 *     sub_1804CE8D0 @ 0x1804CE8D0 (sub_1804CE8D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CC298(_QWORD **a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  for ( ; *a1; result = o_free(v2) )
  {
    v2 = *a1;
    *a1 = (_QWORD *)**a1;
  }
  return result;
}
