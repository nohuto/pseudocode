/*
 * XREFs of ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z @ 0x18025EFD0
 * Callers:
 *     ?IsActionCenterAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x18025EF54 (-IsActionCenterAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18025F310 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x18025F4A4 (-IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByGroupPolicy(const CHAR *this, const CHAR *a2)
{
  return !SHWindowsPolicy(this, a2);
}
