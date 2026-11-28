/*
 * XREFs of ??0CTranscodedImage@@QAE@H@Z @ 0x6995CCCD
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z @ 0x6995C994 (-Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z.c)
 *     ?Init@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x6995CB1B (-Init@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QAE@HPBGPAUHMONITOR__@@@Z @ 0x6995CC75 (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QAE@HPBGPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KGJHPAGI@Z @ 0x6992EA12 (-_GetTranscodedImagePath@CTranscodedImage@@KGJHPAGI@Z.c)
 *     ?_InitTranscodedDataRegValueName@CTranscodedImage@@IAEJXZ @ 0x6995CD30 (-_InitTranscodedDataRegValueName@CTranscodedImage@@IAEJXZ.c)
 *     ??0CMemoryCachedImage@@QAE@XZ @ 0x6995CDD8 (--0CMemoryCachedImage@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CTranscodedImage *__thiscall CTranscodedImage::CTranscodedImage(CTranscodedImage *this, int a2)
{
  unsigned __int16 *v4; // [esp+0h] [ebp-20h]
  unsigned int v5; // [esp+4h] [ebp-1Ch]

  CMemoryCachedImage::CMemoryCachedImage(this);
  *(_DWORD *)this = &CTranscodedImage::`vftable';
  *((_DWORD *)this + 146) = a2;
  *((_DWORD *)this + 357) = 0;
  *((_DWORD *)this + 358) = 0;
  *((_WORD *)this + 718) = 0;
  CTranscodedImage::_GetTranscodedImagePath((WCHAR *)this + 294, a2, a2, v4, v5);
  CTranscodedImage::_InitTranscodedDataRegValueName(this);
  *((_WORD *)this + 586) = 0;
  return this;
}
