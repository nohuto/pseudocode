/*
 * XREFs of ?get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18011E2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802274B0 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::get_IsSetByGroupPolicy(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        bool *a2)
{
  *a2 = (unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(5LL) == 0;
  return 0LL;
}
