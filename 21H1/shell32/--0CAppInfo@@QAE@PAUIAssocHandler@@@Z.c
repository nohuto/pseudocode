/*
 * XREFs of ??0CAppInfo@@QAE@PAUIAssocHandler@@@Z @ 0x69BA3CB2
 * Callers:
 *     ?FillArray@COpenWithArray@@QAEJPBG@Z @ 0x69BA423C (-FillArray@COpenWithArray@@QAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CAppInfo *__thiscall CAppInfo::CAppInfo(CAppInfo *this, struct IAssocHandler *a2)
{
  *((_DWORD *)this + 4) = -1;
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  ((void (__thiscall *)(ULONG (__stdcall *)(IAssocHandler *), struct IAssocHandler *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  return this;
}
