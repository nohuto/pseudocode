/*
 * XREFs of ??0CFolderItemVerbs@@QAE@PAUIContextMenu@@@Z @ 0x69CC73B1
 * Callers:
 *     ?CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z @ 0x69CC769C (-CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CFolderItemVerbs *__thiscall CFolderItemVerbs::CFolderItemVerbs(CFolderItemVerbs *this, struct IContextMenu *a2)
{
  *((_DWORD *)this + 1) = &CObjectSafety::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = &CImpIDispatch::`vftable';
  *((_DWORD *)this + 4) = &IID_FolderItemVerbs;
  *((_DWORD *)this + 5) = &LIBID_Shell32;
  *((_WORD *)this + 12) = 1;
  *((_WORD *)this + 13) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 1;
  *((_DWORD *)this + 12) = a2;
  *(_DWORD *)this = &CFolderItemVerbs::`vftable'{for `FolderItemVerbs'};
  *((_DWORD *)this + 1) = &CFolderItemVerbs::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 3) = &CFolderItemVerbs::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 8) = &CFolderItemVerbs::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 11) = 0;
  ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenu *), struct IContextMenu *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  return this;
}
