/*
 * XREFs of ?IsLaptop@@YAHXZ @ 0x18010BB00
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800981E0 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D8650 (-TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D8670 (-TaskCondEval_IsMobilityCenterEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E3410 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 IsLaptop(void)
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
