/*
 * XREFs of ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QAE@HPBGPAUHMONITOR__@@@Z @ 0x6995CC75
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PAUHMONITOR__@@UtagRECT@@PBGI@Z @ 0x69915D4A (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PA.c)
 * Callees:
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QAEXPAUHMONITOR__@@@Z @ 0x699159D5 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QAEXPAUHMONITOR__@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??0CTranscodedImage@@QAE@H@Z @ 0x6995CCCD (--0CTranscodedImage@@QAE@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CMultimonWallpaperState::CMultimonWallpaperEntry *__thiscall CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        int a2,
        unsigned __int16 *a3,
        HMONITOR a4)
{
  unsigned int v6; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-20h]

  CTranscodedImage::CTranscodedImage(this, a2);
  *((_DWORD *)this + 363) = -1;
  *((_DWORD *)this + 361) = 0;
  *((_DWORD *)this + 362) = 0;
  CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(this, a4);
  StringCchCopyW(128, (char *)this + 1172, a3, v6, v7);
  return this;
}
