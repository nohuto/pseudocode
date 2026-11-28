/*
 * XREFs of CheckIptCapability @ 0x1802404B0
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180138450 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     HviGetIptFeatures @ 0x1802413E4 (HviGetIptFeatures.c)
 */

bool CheckIptCapability()
{
  unsigned int v15; // ecx
  int v16; // eax
  char v27; // r8
  __int128 v34; // [rsp+20h] [rbp-20h] BYREF

  _RAX = 0LL;
  __asm { cpuid }
  v34 = 0LL;
  LODWORD(v34) = _RAX;
  if ( (_DWORD)_RBX != 1970169159 )
    return 0;
  if ( (_DWORD)_RCX != 1818588270 )
    return 0;
  if ( (_DWORD)_RDX != 1231384169 )
    return 0;
  LODWORD(v34) = 0;
  _RAX = 0LL;
  __asm { cpuid }
  *(_QWORD *)((char *)&v34 + 4) = __PAIR64__(_RCX, _RBX);
  HIDWORD(v34) = _RDX;
  if ( (int)_RAX < 20 )
    return 0;
  _RAX = 1LL;
  __asm { cpuid }
  LODWORD(v34) = 0;
  HIDWORD(v34) = _RDX;
  *(_QWORD *)((char *)&v34 + 4) = __PAIR64__(_RCX, _RBX);
  if ( (_RAX & 0xF00) == 0x600 )
  {
    v15 = ((unsigned __int64)(_RAX & 0xF0 | ((unsigned int)_RAX >> 8) & 0xF00) >> 4) - 61;
    if ( v15 <= 0x19 )
    {
      v16 = 33817601;
      if ( _bittest(&v16, v15) )
        return 0;
    }
  }
  _RAX = 7LL;
  __asm { cpuid }
  *(_QWORD *)&v34 = (unsigned int)_RAX;
  *((_QWORD *)&v34 + 1) = __PAIR64__(_RDX, _RCX);
  if ( (_RBX & 0x2000000) == 0 )
  {
    HviGetIptFeatures(&v34);
    if ( (v34 & 0xFFFFF000) == 0 )
      return 0;
  }
  _RAX = 20LL;
  __asm { cpuid }
  v27 = _RCX;
  if ( (int)_RAX > 0 )
  {
    _RAX = 20LL;
    __asm { cpuid }
  }
  return (v27 & 1) != 0;
}
