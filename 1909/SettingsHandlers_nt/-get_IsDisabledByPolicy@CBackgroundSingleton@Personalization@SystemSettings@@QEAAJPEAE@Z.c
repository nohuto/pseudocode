/*
 * XREFs of ?get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180173B9C
 * Callers:
 *     ?get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180152F30 (-get_IsSetByGroupPolicy@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180173BD8 (-get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     ?IsWallpaperSetToFixedWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@AEAA_NXZ @ 0x18017366C (-IsWallpaperSetToFixedWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::get_IsDisabledByPolicy(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        char *a2)
{
  bool v3; // al
  SystemSettings::Personalization::CBackgroundSingleton *v4; // rcx

  v3 = SHRestricted(REST_NOCHANGINGWALLPAPER) != 0;
  *a2 = v3;
  if ( !v3 )
    *a2 = SystemSettings::Personalization::CBackgroundSingleton::IsWallpaperSetToFixedWallpaper(v4);
  return 0LL;
}
