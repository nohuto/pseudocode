/*
 * XREFs of ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180227138
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x180178754 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802274B0 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802274FC (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x180226FEC (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z @ 0x180227050 (-GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z.c)
 *     ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x18022745C (-IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
        CreativeFramework::Policy *this,
        LPCWSTR lpValue,
        const unsigned __int16 *a3)
{
  char v4; // di
  const unsigned __int16 *v6; // r8

  v4 = (char)a3;
  if ( CreativeFramework::Policy::IsMDMPolicyConfigured(this, (const unsigned __int16 *)this, a3) )
    return (int)CreativeFramework::Policy::GetMDMPolicyInt(
                  (CreativeFramework::Policy *)L"Experience",
                  (const unsigned __int16 *)this,
                  v6) > 0;
  LOBYTE(v6) = v4;
  return (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                         L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                         lpValue,
                         v6) == 0;
}
