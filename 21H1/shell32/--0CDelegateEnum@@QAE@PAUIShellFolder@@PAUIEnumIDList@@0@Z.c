/*
 * XREFs of ??0CDelegateEnum@@QAE@PAUIShellFolder@@PAUIEnumIDList@@0@Z @ 0x69C460A7
 * Callers:
 *     ?s_CreateInstance@CDelegateEnum@@SGJPAUIShellFolder@@PAUIEnumIDList@@0ABU_GUID@@PAPAX@Z @ 0x69C496FD (-s_CreateInstance@CDelegateEnum@@SGJPAUIShellFolder@@PAUIEnumIDList@@0ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CDelegateEnum *__thiscall CDelegateEnum::CDelegateEnum(
        CDelegateEnum *this,
        struct IShellFolder *a2,
        struct IEnumIDList *a3,
        struct IShellFolder *a4)
{
  *((_DWORD *)this + 3) = a3;
  *(_DWORD *)this = &CDelegateEnum::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 4) = a4;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 4),
    *((_DWORD *)this + 3));
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 4) + 4),
    *((_DWORD *)this + 4));
  return this;
}
