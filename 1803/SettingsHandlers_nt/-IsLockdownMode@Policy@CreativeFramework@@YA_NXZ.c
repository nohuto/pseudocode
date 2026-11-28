/*
 * XREFs of ?IsLockdownMode@Policy@CreativeFramework@@YA_NXZ @ 0x18007D644
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18025F3D0 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     <none>
 */

bool __fastcall CreativeFramework::Policy::IsLockdownMode(CreativeFramework::Policy *this)
{
  char v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v3) >= 0 )
    return v3 != 0;
  return v1;
}
