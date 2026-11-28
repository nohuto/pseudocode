/*
 * XREFs of CheckIptCapability @ 0x1801E74C4
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E3A50 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     HviGetIptFeatures @ 0x1801E7DEC (HviGetIptFeatures.c)
 */

char CheckIptCapability()
{
  char result; // al
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-20h]

  v15 = 0LL;
  v16 = 0LL;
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
  LODWORD(v15) = _RAX;
  v16 = __PAIR64__(_RDX, _RCX);
  if ( (_RBX & 0x2000000) == 0 )
  {
    HviGetIptFeatures(&v15);
    if ( (v15 & 0xFFFFF000) == 0 )
      return 0;
  }
  _RAX = 20LL;
  __asm { cpuid }
  result = 1;
  if ( (_RCX & 1) == 0 )
    return 0;
  return result;
}
