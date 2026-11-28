/*
 * XREFs of ipp_get_cores_on_die @ 0x1802CB166
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ipp_get_cores_on_die()
{
  _RAX = 0LL;
  __asm { cpuid }
  if ( (int)_RAX < 4 )
    return 1LL;
  _RAX = 4LL;
  __asm { cpuid }
  return ((unsigned int)_RAX >> 26) + 1;
}
