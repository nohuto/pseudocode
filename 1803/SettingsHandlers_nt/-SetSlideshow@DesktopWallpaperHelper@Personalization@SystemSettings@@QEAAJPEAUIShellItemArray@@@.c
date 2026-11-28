/*
 * XREFs of ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x1801A1380
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180179AE0 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18017E154 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        struct IShellItemArray *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)this;
  result = 2147500037LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *))(*(_QWORD *)v2 + 96LL))(v2, a2);
  return result;
}
