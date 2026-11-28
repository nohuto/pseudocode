/*
 * XREFs of ?OnApplicationViewChanged@CAppTransitionManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18009D4B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::OnApplicationViewChanged(
        CAppTransitionManager *this,
        IApplicationView *view,
        __int64 change,
        IUnknown *__formal)
{
  __int64 v7; // rcx

  if ( (_DWORD)change == 7 && *(IApplicationView **)&this->gap70 != view )
  {
    if ( view )
      ((void (__fastcall *)(IApplicationView *, IApplicationView *, __int64, IUnknown *))view->AddRef)(
        view,
        view,
        change,
        __formal);
    v7 = *(_QWORD *)&this->gap70;
    *(_QWORD *)&this->gap70 = view;
    if ( v7 )
      (*(void (__fastcall **)(__int64, IApplicationView *, __int64, IUnknown *))(*(_QWORD *)v7 + 16LL))(
        v7,
        view,
        change,
        __formal);
  }
  return 0LL;
}
