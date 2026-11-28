/*
 * XREFs of ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180124210
 * Callers:
 *     <none>
 * Callees:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x18013A62C (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenPreview *this,
        bool *a2)
{
  *a2 = !SystemSettings::Personalization::IsChangingLockImageRestricted(this);
  return 0LL;
}
