/*
 * XREFs of ipp_has_rdtsc @ 0x1802CC020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_has_rdtsc()
{
  _RAX = 1LL;
  __asm { cpuid }
  return (_RDX & 0x10) != 0;
}
