/*
 * XREFs of CheckIptCapability @ 0x1801881C0
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183F28 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 */

char CheckIptCapability()
{
  __int64 v20; // [rsp+8h] [rbp-18h]

  v20 = 0LL;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1970169159 )
    return 0;
  if ( (_DWORD)_RCX != 1818588270 )
    return 0;
  if ( (_DWORD)_RDX != 1231384169 )
    return 0;
  if ( (int)_RAX < 20 )
    return 0;
  _RAX = 13LL;
  __asm { cpuid }
  if ( (_RAX & 0xA) != 0xA )
    return 0;
  if ( (_RCX & 0x100) == 0 )
    return 0;
  _RAX = 7LL;
  __asm { cpuid }
  if ( (_RBX & 0x2000000) == 0 )
    return 0;
  _RAX = 20LL;
  __asm { cpuid }
  return _RCX & 1;
}
