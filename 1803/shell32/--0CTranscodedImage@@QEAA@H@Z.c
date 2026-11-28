/*
 * XREFs of ??0CTranscodedImage@@QEAA@H@Z @ 0x180441448
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180063A84 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1804431AC (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x180443844 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x180446A4C (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 *     ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ @ 0x180446ED4 (-_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ.c)
 */

CTranscodedImage *__fastcall CTranscodedImage::CTranscodedImage(CTranscodedImage *this, int a2, unsigned int a3)
{
  CTranscodedImage *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_BYTE *)this + 584) = 0;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_WORD *)this + 304) = 0;
  *(_QWORD *)((char *)this + 612) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_DWORD *)this + 140) = 0;
  *(_QWORD *)this = &CTranscodedImage::`vftable';
  *((_DWORD *)this + 156) = a2;
  *(_QWORD *)((char *)this + 1468) = 0LL;
  *((_WORD *)this + 738) = 0;
  CTranscodedImage::_GetTranscodedImagePath(a2, (unsigned __int16 *)this + 314, a3);
  CTranscodedImage::_InitTranscodedDataRegValueName(this);
  result = this;
  *((_WORD *)this + 606) = 0;
  return result;
}
