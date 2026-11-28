/*
 * XREFs of ?IsActionCenterAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x180227124
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802274FC (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CreativeFramework::Policy::IsActionCenterAllowed(
        CreativeFramework::Policy *this,
        const struct _GUID *a2)
{
  return CreativeFramework::Policy::IsAllowedByGroupPolicy(
           (CreativeFramework::Policy *)POLID_DisableNotificationCenter,
           a2);
}
