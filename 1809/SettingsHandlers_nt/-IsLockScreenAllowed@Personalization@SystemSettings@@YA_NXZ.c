/*
 * XREFs of ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2858
 * Callers:
 *     ?get_IsEnabled@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180188C00 (-get_IsEnabled@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018F950 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180196540 (-get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180196620 (-get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180196680 (-get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180196780 (-get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2670 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Personalization::IsLockScreenAllowed(
        SystemSettings::Personalization *this,
        const CHAR *a2)
{
  return !SHWindowsPolicy(POLID_NoLockScreen, a2);
}
