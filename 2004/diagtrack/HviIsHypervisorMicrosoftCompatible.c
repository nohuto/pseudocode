/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x180240018
 * Callers:
 *     HviGetIptFeatures @ 0x18023FF24 (HviGetIptFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     HviIsAnyHypervisorPresent @ 0x18023FFBC (HviIsAnyHypervisorPresent.c)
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
