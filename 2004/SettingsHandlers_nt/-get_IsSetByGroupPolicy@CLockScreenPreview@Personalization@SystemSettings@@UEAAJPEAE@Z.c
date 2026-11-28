/*
 * XREFs of ?get_IsSetByGroupPolicy@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18011C060
 * Callers:
 *     <none>
 * Callees:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x18013AACC (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::CLockScreenPreview *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Personalization::IsChangingLockImageRestricted(this);
  return 0LL;
}
