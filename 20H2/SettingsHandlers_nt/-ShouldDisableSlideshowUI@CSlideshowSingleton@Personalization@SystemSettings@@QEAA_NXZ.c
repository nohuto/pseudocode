/*
 * XREFs of ?ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18013B378
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180124520 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180126B80 (-get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801271A0 (-get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801276E0 (-get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180128FB0 (-get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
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
    || (_BYTE)dword_18039A630 && BYTE1(dword_18039A630) )
  {
    return 1;
  }
  return v3;
}
