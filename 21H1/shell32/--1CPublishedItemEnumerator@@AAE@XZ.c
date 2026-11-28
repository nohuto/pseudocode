/*
 * XREFs of ??1CPublishedItemEnumerator@@AAE@XZ @ 0x69B48952
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@UAGKXZ @ 0x69B4A8D0 (-Release@CPublishedItemEnumerator@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ @ 0x69B48EBF (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QAEHXZ.c)
 */

void __thiscall CPublishedItemEnumerator::~CPublishedItemEnumerator(CPublishedItemEnumerator *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &CPublishedItemEnumerator::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 1) = &CPublishedItemEnumerator::`vftable'{for `IFolderFilter'};
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(v2 + 12) + 8))(
    *(_DWORD *)(**(_DWORD **)(v2 + 12) + 8),
    *(_DWORD *)(v2 + 12));
  SafeRelease<ICapabilities>((int *)this + 9);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  if ( *((_DWORD *)this + 12) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((char *)this + 48);
}
