/*
 * XREFs of ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801259F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowFolderPickerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x1801290D8 (--$SlideshowFolderPickerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x180134484 (-GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingle.c)
 *     ?ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180139BC8 (-ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        unsigned __int8 *a2)
{
  SystemSettings::Personalization::CSlideshowSingleton *v3; // rcx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( (int)SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
              (SystemSettings::Personalization::CSlideshowFolderHelper *)word_1803941C0,
              (struct SystemSettings::Personalization::ISlideshowSingleton *)&qword_1803941B8,
              &v5) >= 0
    && v5 < 0xA
    && !SystemSettings::Personalization::CSlideshowSingleton::ShouldDisableSlideshowUI(v3) )
  {
    *a2 = 1;
  }
  LOBYTE(v5) = *a2 != 0;
  PersonalizeSettingsTelemetry::SlideshowFolderPickerGetIsEnabled<bool>(&v5);
  return 0LL;
}
