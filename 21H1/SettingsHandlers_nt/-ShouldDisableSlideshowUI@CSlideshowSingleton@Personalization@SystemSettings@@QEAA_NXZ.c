/*
 * XREFs of ?ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180139BC8
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180122D70 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801253D0 (-get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801259F0 (-get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180125F30 (-get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180127800 (-get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Personalization::CSlideshowSingleton::ShouldDisableSlideshowUI(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        const CHAR *a2)
{
  const CHAR *v2; // rdx
  char v3; // bl

  v3 = 0;
  if ( SHWindowsPolicy(POLID_NoLockScreenSlideshow, a2)
    || SHWindowsPolicy(POLID_NoLockScreen, v2)
    || (_BYTE)dword_1803944C0 && BYTE1(dword_1803944C0) )
  {
    return 1;
  }
  return v3;
}
