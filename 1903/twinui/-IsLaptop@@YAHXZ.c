/*
 * XREFs of ?IsLaptop@@YAHXZ @ 0x1802B3D20
 * Callers:
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x1802B3D94 (-IsMobilityCenterEnabledWithOverride@@YAHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall IsLaptop()
{
  unsigned int v0; // ebx
  POWER_PLATFORM_ROLE v1; // eax
  SYSTEM_POWER_CAPABILITIES powerCapabilities; // [rsp+20h] [rbp-68h] BYREF

  v0 = 0;
  v1 = PowerDeterminePlatformRole();
  if ( v1 == PlatformRoleMobile
    || v1 == PlatformRoleDesktop
    && GetPwrCapabilities(&powerCapabilities)
    && powerCapabilities.SystemBatteriesPresent
    && !powerCapabilities.BatteriesAreShortTerm )
  {
    return 1;
  }
  return v0;
}
