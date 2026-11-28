/*
 * XREFs of ??0CCallback@@QAE@PAUIShellFolderViewCB@@@Z @ 0x69948467
 * Callers:
 *     ??0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z @ 0x69947E39 (--0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CCallback *__thiscall CCallback::CCallback(CCallback *this, struct IShellFolderViewCB *a2)
{
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  if ( a2 )
  {
    ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), struct IShellFolderViewCB *))a2->lpVtbl[1].MessageSFVCB)(
      a2->lpVtbl[1].MessageSFVCB,
      a2);
    (***(void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this)(
      ***(_DWORD ***)this,
      *(_DWORD *)this,
      &_GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
      (char *)this + 4);
  }
  return this;
}
