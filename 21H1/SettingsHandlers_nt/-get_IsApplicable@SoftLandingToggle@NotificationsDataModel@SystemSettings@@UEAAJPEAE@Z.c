/*
 * XREFs of ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B5E70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800B5748 (-IsSoftLandingSupported@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::get_IsApplicable(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        unsigned __int8 *a2)
{
  *a2 = IsSoftLandingSupported();
  return 0LL;
}
