/*
 * XREFs of ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x180101D80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180101EC8 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18025F2C4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::GetValue(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this)
{
  bool result; // al
  bool v2; // cl

  result = CreativeFramework::Policy::IsPlacementPolicyAllowed(5LL);
  if ( result )
    return IsSoftLandingEnabled(v2);
  return result;
}
