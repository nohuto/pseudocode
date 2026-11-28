/*
 * XREFs of ipp_is_GenuineIntel @ 0x180291328
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_is_GenuineIntel()
{
  _BOOL8 result; // rax

  _RAX = 0LL;
  __asm { cpuid }
  result = 0LL;
  if ( (_DWORD)_RCX == 1818588270 && (_DWORD)_RDX == 1231384169 )
    return (_DWORD)_RBX == 1970169159;
  return result;
}
