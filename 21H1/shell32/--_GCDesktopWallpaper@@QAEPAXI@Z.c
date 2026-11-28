/*
 * XREFs of ??_GCDesktopWallpaper@@QAEPAXI@Z @ 0x69978F4F
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x699327CF (-_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     ??1CDesktopBrowser@@IAE@XZ @ 0x69978DD1 (--1CDesktopBrowser@@IAE@XZ.c)
 * Callees:
 *     ??1CDesktopWallpaper@@QAE@XZ @ 0x69978F6E (--1CDesktopWallpaper@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDesktopWallpaper *__thiscall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this, unsigned int a2)
{
  CDesktopWallpaper::~CDesktopWallpaper(this);
  operator delete(this, (const struct std::nothrow_t *)0x338);
  return this;
}
