/*
 * XREFs of ?get_IsApplicable@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180129370
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18013B3D0 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowEnabledOnBattery::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowEnabledOnBattery *this,
        bool *a2)
{
  *a2 = !SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this);
  return 0LL;
}
