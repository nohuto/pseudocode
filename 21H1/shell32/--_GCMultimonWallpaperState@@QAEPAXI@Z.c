/*
 * XREFs of ??_GCMultimonWallpaperState@@QAEPAXI@Z @ 0x69979167
 * Callers:
 *     ?s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z @ 0x6995CA97 (-s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z.c)
 *     ??1CWallpaperRenderer@@QAE@XZ @ 0x6997902F (--1CWallpaperRenderer@@QAE@XZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXXZ @ 0x69916677 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXXZ.c)
 *     ?Reset@CMultimonWallpaperState@@QAEXXZ @ 0x6995CF48 (-Reset@CMultimonWallpaperState@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HGDIOBJ *__thiscall CMultimonWallpaperState::`scalar deleting destructor'(HGDIOBJ *this, unsigned int a2)
{
  CMultimonWallpaperState::Reset((CMultimonWallpaperState *)this);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset(this + 1);
  if ( *this )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this);
  operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
