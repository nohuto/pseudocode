/*
 * XREFs of ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18011E270
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18011DDCC (-IsSoftLandingSupported@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::get_IsApplicable(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        bool *a2)
{
  *a2 = IsSoftLandingSupported((const unsigned __int16 *)this, (unsigned int)a2);
  return 0LL;
}
