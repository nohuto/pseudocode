/*
 * XREFs of ipp_is_htt_extension @ 0x1802CC084
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool ipp_is_htt_extension()
{
  _RAX = 1LL;
  __asm { cpuid }
  if ( (_RDX & 0x10000000) == 0 )
    BYTE2(_RBX) = 0;
  return BYTE2(_RBX) > 1u;
}
