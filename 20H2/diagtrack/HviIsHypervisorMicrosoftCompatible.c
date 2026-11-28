/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x180241000
 * Callers:
 *     HviGetIptFeatures @ 0x180240F0C (HviGetIptFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     HviIsAnyHypervisorPresent @ 0x180240FA4 (HviIsAnyHypervisorPresent.c)
 */

bool HviIsHypervisorMicrosoftCompatible()
{
  bool IsAnyHypervisorPresent; // al
  int v1; // r8d

  IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
  v1 = 0;
  if ( IsAnyHypervisorPresent )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    v1 = _RAX;
  }
  return v1 == 824407624;
}
