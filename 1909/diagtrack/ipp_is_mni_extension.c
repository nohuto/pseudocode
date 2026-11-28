/*
 * XREFs of ipp_is_mni_extension @ 0x1802910E2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_is_mni_extension()
{
  _RAX = 1LL;
  __asm { cpuid }
  return (_RCX & 0x200) != 0;
}
