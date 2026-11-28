/*
 * XREFs of HviIsAnyHypervisorPresent @ 0x1801E7C08
 * Callers:
 *     HviGetIptFeatures @ 0x1801E7B6C (HviGetIptFeatures.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x1801E7C64 (HviIsHypervisorMicrosoftCompatible.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 */

bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1LL;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}
