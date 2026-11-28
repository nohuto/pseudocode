/*
 * XREFs of ?IsActionCenterAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x18025F0BC
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18025F420 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CreativeFramework::Policy::IsActionCenterAllowed(CreativeFramework::Policy *this, const CHAR *a2)
{
  return !SHWindowsPolicy(POLID_DisableNotificationCenter, a2);
}
