/*
 * XREFs of ??_GCDragDropHelper@@QAEPAXI@Z @ 0x69A8E611
 * Callers:
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AAEXXZ @ 0x69A90CC3 (-_FreeDragData@CDragDropHelper@@AAEXXZ.c)
 */

CDragDropHelper *__thiscall CDragDropHelper::`scalar deleting destructor'(CDragDropHelper *this, unsigned int a2)
{
  *(_DWORD *)this = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
  *((_DWORD *)this + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
  *((_DWORD *)this + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
  CDragDropHelper::_FreeDragData(this);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  operator delete(this);
  return this;
}
