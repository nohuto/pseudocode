/*
 * XREFs of ipp_is_ssx_extension @ 0x1802CE052
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_is_ssx_extension()
{
  _RAX = 1LL;
  __asm { cpuid }
  return (_RDX & 0x2000000) != 0;
}
