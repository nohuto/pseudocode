/*
 * XREFs of ps_get_ssx @ 0x1802CE405
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ps_get_ssx()
{
  return (unsigned int)_mm_getcsr();
}
