/*
 * XREFs of CheckIptCapability @ 0x1801DD08C
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D95A4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 */

char CheckIptCapability()
{
  char result; // al

  _RAX = 0LL;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1970169159 )
    return 0;
  if ( (_DWORD)_RCX != 1818588270 )
    return 0;
  if ( (_DWORD)_RDX != 1231384169 )
    return 0;
  if ( (int)_RAX < 20 )
    return 0;
  _RAX = 7LL;
  __asm { cpuid }
  if ( (_RBX & 0x2000000) == 0 )
    return 0;
  _RAX = 20LL;
  __asm { cpuid }
  result = 1;
  if ( (_RCX & 1) == 0 )
    return 0;
  return result;
}
