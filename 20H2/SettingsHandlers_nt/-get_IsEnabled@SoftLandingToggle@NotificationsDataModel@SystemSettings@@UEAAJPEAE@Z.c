/*
 * XREFs of ?get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B7370
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180223FE4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::get_IsEnabled(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        unsigned __int8 *a2)
{
  *a2 = CreativeFramework::Policy::IsPlacementPolicyAllowed(5LL);
  return 0LL;
}
