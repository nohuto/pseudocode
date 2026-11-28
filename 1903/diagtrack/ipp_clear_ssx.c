/*
 * XREFs of ipp_clear_ssx @ 0x18028D352
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ipp_clear_ssx()
{
  __int64 result; // rax

  result = (unsigned int)_mm_getcsr();
  _mm_setcsr(0x1F80u);
  return result;
}
