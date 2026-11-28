/*
 * XREFs of ??0CActiveDesktop@@QAE@XZ @ 0x69C74EA6
 * Callers:
 *     _CActiveDesktop_CreateInstance@12 @ 0x69C75B30 (_CActiveDesktop_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CActiveDesktop *__thiscall CActiveDesktop::CActiveDesktop(CActiveDesktop *this)
{
  CActiveDesktop *result; // eax

  *(_DWORD *)this = &CActiveDesktop::`vftable'{for `IActiveDesktop'};
  *((_DWORD *)this + 266) = 0;
  *((_DWORD *)this + 269) = 0;
  *((_DWORD *)this + 270) = 0;
  *((_DWORD *)this + 271) = 0;
  *((_DWORD *)this + 272) = 0;
  *((_DWORD *)this + 273) = 0;
  *((_DWORD *)this + 274) = 0;
  *((_DWORD *)this + 275) = 0;
  *((_DWORD *)this + 276) = 0;
  *((_DWORD *)this + 268) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CActiveDesktop::`vftable'{for `IActiveDesktopP'};
  *((_DWORD *)this + 2) = &CActiveDesktop::`vftable'{for `IADesktopP2'};
  *((_DWORD *)this + 3) = &CActiveDesktop::`vftable'{for `IPropertyBag'};
  *((_DWORD *)this + 4) = &CActiveDesktop::`vftable'{for `IActiveDesktopWallpaperHost'};
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 267) = 8;
  return result;
}
