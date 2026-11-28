/*
 * XREFs of ??0CAssocHandlerInvoker@@AAE@PAUIContextMenu@@@Z @ 0x69AB6FD9
 * Callers:
 *     ?Create@CAssocHandlerInvoker@@SGJPAUIContextMenu@@PAPAUIAssocHandlerInvoker@@@Z @ 0x69AB7BF5 (-Create@CAssocHandlerInvoker@@SGJPAUIContextMenu@@PAPAUIAssocHandlerInvoker@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CAssocHandlerInvoker *__thiscall CAssocHandlerInvoker::CAssocHandlerInvoker(
        CAssocHandlerInvoker *this,
        struct IContextMenu *a2)
{
  CAssocHandlerInvoker *result; // eax

  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &CAssocHandlerInvoker::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CAssocHandlerInvoker::`vftable'{for `IAssocHandlerInvoker'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenu *), struct IContextMenu *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  *((_DWORD *)this + 6) = 0;
  result = this;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 5) = 1;
  return result;
}
