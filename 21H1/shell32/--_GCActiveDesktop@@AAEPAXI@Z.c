/*
 * XREFs of ??_GCActiveDesktop@@AAEPAXI@Z @ 0x69C74F1A
 * Callers:
 *     ?Release@CActiveDesktop@@UAGKXZ @ 0x69C75260 (-Release@CActiveDesktop@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CActiveDesktop *__thiscall CActiveDesktop::`scalar deleting destructor'(CActiveDesktop *this, unsigned int a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 266);
  *(_DWORD *)this = &CActiveDesktop::`vftable'{for `IActiveDesktop'};
  *((_DWORD *)this + 1) = &CActiveDesktop::`vftable'{for `IActiveDesktopP'};
  *((_DWORD *)this + 2) = &CActiveDesktop::`vftable'{for `IADesktopP2'};
  *((_DWORD *)this + 3) = &CActiveDesktop::`vftable'{for `IPropertyBag'};
  *((_DWORD *)this + 4) = &CActiveDesktop::`vftable'{for `IActiveDesktopWallpaperHost'};
  LocalFree(v4);
  operator delete(this);
  return this;
}
