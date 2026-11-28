/*
 * XREFs of PciGetSystemWideHackFlags @ 0x1C006D334
 * Callers:
 *     DriverEntry @ 0x1C006D394 (DriverEntry.c)
 * Callees:
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C006DB98 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     PciGetSystemWideHackFlagsFromEM @ 0x1C006DD88 (PciGetSystemWideHackFlagsFromEM.c)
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
