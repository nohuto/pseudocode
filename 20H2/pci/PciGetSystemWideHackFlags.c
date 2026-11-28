/*
 * XREFs of PciGetSystemWideHackFlags @ 0x1C006F594
 * Callers:
 *     DriverEntry @ 0x1C006F71C (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C006F464 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     PciGetSystemWideHackFlagsFromEM @ 0x1C006F60C (PciGetSystemWideHackFlagsFromEM.c)
 */

__int64 PciGetSystemWideHackFlags()
{
  __int64 result; // rax
  int SystemWideHackFlagsFromRegistry; // r8d

  result = PciGetSystemWideHackFlagsFromEM();
  if ( (int)result >= 0 )
  {
    SystemWideHackFlagsFromRegistry = PciGetSystemWideHackFlagsFromRegistry();
    if ( SystemWideHackFlagsFromRegistry >= 0 )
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
    }
    return (unsigned int)SystemWideHackFlagsFromRegistry;
  }
  return result;
}
