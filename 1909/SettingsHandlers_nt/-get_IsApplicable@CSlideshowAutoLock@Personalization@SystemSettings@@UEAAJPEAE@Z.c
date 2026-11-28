/*
 * XREFs of ?get_IsApplicable@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016C510
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180179534 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAutoLock::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowAutoLock *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( !SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this) )
    *a2 = 1;
  return 0LL;
}
