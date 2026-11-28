/*
 * XREFs of ?get_IsApplicable@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180127BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowSourceManagerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18012B0C4 (--$SlideshowSourceManagerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18013B870 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        bool *a2)
{
  bool v3; // al
  bool v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = !SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this);
  *a2 = v3;
  v5 = v3;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetIsApplicable<bool>(&v5);
  return 0LL;
}
