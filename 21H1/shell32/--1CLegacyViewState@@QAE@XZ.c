/*
 * XREFs of ??1CLegacyViewState@@QAE@XZ @ 0x69C5B4BB
 * Callers:
 *     ??1CListViewHost@@EAE@XZ @ 0x69C00EE6 (--1CListViewHost@@EAE@XZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CLegacyViewState::~CLegacyViewState(HLOCAL *this)
{
  struct _DPA *v2; // eax

  LocalFree(this[2]);
  CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this);
  v2 = (struct _DPA *)this[1];
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ILFreeCB<void>, 0);
    this[1] = 0;
  }
  if ( *this )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this);
}
