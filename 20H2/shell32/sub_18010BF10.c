/*
 * XREFs of sub_18010BF10 @ 0x18010BF10
 * Callers:
 *     sub_1800A5980 @ 0x1800A5980 (sub_1800A5980.c)
 *     sub_1802D9080 @ 0x1802D9080 (sub_1802D9080.c)
 *     sub_1802D90A0 @ 0x1802D90A0 (sub_1802D90A0.c)
 *     sub_1802E3E40 @ 0x1802E3E40 (sub_1802E3E40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18010BF10()
{
  unsigned int v0; // ebx
  POWER_PLATFORM_ROLE v1; // eax
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  v0 = 0;
  v1 = PowerDeterminePlatformRole();
  if ( v1 == PlatformRoleMobile
    || v1 == PlatformRoleDesktop && GetPwrCapabilities(&spc) && spc.SystemBatteriesPresent && !spc.BatteriesAreShortTerm )
  {
    return 1;
  }
  return v0;
}
