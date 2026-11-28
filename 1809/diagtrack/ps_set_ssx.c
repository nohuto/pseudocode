/*
 * XREFs of ps_set_ssx @ 0x1802623D3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ps_set_ssx(int a1, int a2)
{
  unsigned int v2; // et0
  __int64 result; // rax

  v2 = _mm_getcsr();
  result = v2;
  _mm_setcsr(a2 & a1 | ~a2 & v2);
  return result;
}
