/*
 * XREFs of PciGetSystemWideHackFlags @ 0x1C005AC28
 * Callers:
 *     DriverEntry @ 0x1C005A378 (DriverEntry.c)
 * Callees:
 *     PciGetSystemWideHackFlagsFromEM @ 0x1C005AB3C (PciGetSystemWideHackFlagsFromEM.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C005AE24 (PciGetSystemWideHackFlagsFromRegistry.c)
 */

__int64 PciGetSystemWideHackFlags()
{
  __int64 result; // rax
  unsigned int v1; // r8d

  result = PciGetSystemWideHackFlagsFromEM();
  if ( (int)result >= 0 )
  {
    result = PciGetSystemWideHackFlagsFromRegistry();
    v1 = result;
    if ( (int)result >= 0 )
    {
      if ( InitSafeBootMode )
        PciSystemWideHackFlags |= 0x40u;
      _RAX = 1LL;
      __asm { cpuid }
      if ( (int)_RCX < 0 )
      {
        _RAX = 1073741825LL;
        __asm { cpuid }
        if ( (_DWORD)_RAX == 824407624 )
        {
          _RAX = 0x40000000LL;
          __asm { cpuid }
          if ( (unsigned int)_RAX >= 0x40000006 )
          {
            _RAX = 1073741830LL;
            __asm { cpuid }
            if ( (_RAX & 0x30) == 0x30 )
              PciSystemWideHackFlags &= ~0x8000u;
          }
        }
      }
      return v1;
    }
  }
  return result;
}
