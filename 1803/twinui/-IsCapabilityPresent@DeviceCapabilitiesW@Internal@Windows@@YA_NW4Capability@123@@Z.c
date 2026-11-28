/*
 * XREFs of ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x18036FE58
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x18036F830 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 * Callees:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x18036FF64 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(int a1)
{
  char v1; // dl

  v1 = 0;
  if ( !a1 )
    return Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0LL);
  if ( a1 == 1 )
    return (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8;
  return v1;
}
