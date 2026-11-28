/*
 * XREFs of ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A4C3C
 * Callers:
 *     ?get_IsEnabled@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018C340 (-get_IsEnabled@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180192B60 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801993D0 (-get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801994A0 (-get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801994F0 (-get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801995E0 (-get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801A4A88 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Personalization::IsLockScreenAllowed(
        SystemSettings::Personalization *this,
        const CHAR *a2)
{
  return !SHWindowsPolicy(POLID_NoLockScreen, a2);
}
