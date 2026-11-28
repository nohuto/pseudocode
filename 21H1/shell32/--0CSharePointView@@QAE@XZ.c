/*
 * XREFs of ??0CSharePointView@@QAE@XZ @ 0x69C1C792
 * Callers:
 *     _CreateSharePointView@12 @ 0x69C1F101 (_CreateSharePointView@12.c)
 * Callees:
 *     <none>
 */

CSharePointView *__thiscall CSharePointView::CSharePointView(CSharePointView *this)
{
  *(_DWORD *)this = &CSharePointView::`vftable'{for `IShellView'};
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 443) = 0;
  *((_DWORD *)this + 1) = &CSharePointView::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 2) = &CSharePointView::`vftable'{for `IDocHostUIHandler'};
  *((_DWORD *)this + 3) = &CSharePointView::`vftable'{for `IPersist'};
  *((_DWORD *)this + 4) = &CSharePointView::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 5) = &CSharePointView::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 6) = &CSharePointView::`vftable'{for `IAccessibleObject'};
  *((_DWORD *)this + 7) = &CSharePointView::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 8) = &CSharePointView::`vftable'{for `IViewSaveRestriction'};
  *((_DWORD *)this + 9) = &CSharePointView::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 11) = 1;
  *((_DWORD *)this + 446) = 0;
  *((_DWORD *)this + 441) = 0;
  *((_DWORD *)this + 444) = 0;
  *((_DWORD *)this + 445) = 0;
  return this;
}
