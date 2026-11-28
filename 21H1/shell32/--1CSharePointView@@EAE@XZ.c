/*
 * XREFs of ??1CSharePointView@@EAE@XZ @ 0x69C1C83A
 * Callers:
 *     ??_ECSharePointView@@EAEPAXI@Z @ 0x69C1C920 (--_ECSharePointView@@EAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DestroyViewWindow@CSharePointView@@UAGJXZ @ 0x69C1CAF0 (-DestroyViewWindow@CSharePointView@@UAGJXZ.c)
 */

void __thiscall CSharePointView::~CSharePointView(CSharePointView *this)
{
  *(_DWORD *)this = &CSharePointView::`vftable'{for `IShellView'};
  *((_DWORD *)this + 1) = &CSharePointView::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 2) = &CSharePointView::`vftable'{for `IDocHostUIHandler'};
  *((_DWORD *)this + 3) = &CSharePointView::`vftable'{for `IPersist'};
  *((_DWORD *)this + 4) = &CSharePointView::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 5) = &CSharePointView::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 6) = &CSharePointView::`vftable'{for `IAccessibleObject'};
  *((_DWORD *)this + 7) = &CSharePointView::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 8) = &CSharePointView::`vftable'{for `IViewSaveRestriction'};
  *((_DWORD *)this + 9) = &CSharePointView::`vftable'{for `CObjectWithSite'};
  CSharePointView::DestroyViewWindow((struct _GUID *)this);
  if ( *((_DWORD *)this + 446) )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 446);
  *((_DWORD *)this + 9) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 10);
}
