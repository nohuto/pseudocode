/*
 * XREFs of ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1803567B4
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x1803583EC (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180356A7C (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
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
