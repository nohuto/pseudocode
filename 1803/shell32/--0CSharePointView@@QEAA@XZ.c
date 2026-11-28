/*
 * XREFs of ??0CSharePointView@@QEAA@XZ @ 0x1803BEA54
 * Callers:
 *     CreateSharePointView @ 0x1803C1CCC (CreateSharePointView.c)
 * Callees:
 *     <none>
 */

CSharePointView *__fastcall CSharePointView::CSharePointView(CSharePointView *this)
{
  CSharePointView *result; // rax

  *((_QWORD *)this + 10) = 0LL;
  *(_QWORD *)this = &CSharePointView::`vftable'{for `IShellView'};
  *((_QWORD *)this + 1) = &CSharePointView::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 2) = &CSharePointView::`vftable'{for `IDocHostUIHandler'};
  *((_QWORD *)this + 3) = &CSharePointView::`vftable'{for `IPersist'};
  *((_QWORD *)this + 4) = &CSharePointView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CSharePointView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 6) = &CSharePointView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 7) = &CSharePointView::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 8) = &CSharePointView::`vftable'{for `IViewSaveRestriction'};
  *((_QWORD *)this + 9) = &CSharePointView::`vftable'{for `CObjectWithSite'};
  result = this;
  *((_DWORD *)this + 22) = 1;
  *((_DWORD *)this + 471) = 0;
  *((_QWORD *)this + 238) = 0LL;
  *((_QWORD *)this + 234) = 0LL;
  *((_QWORD *)this + 236) = 0LL;
  *((_QWORD *)this + 237) = 0LL;
  return result;
}
