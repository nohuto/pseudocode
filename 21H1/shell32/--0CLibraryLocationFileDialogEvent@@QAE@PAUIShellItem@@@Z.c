/*
 * XREFs of ??0CLibraryLocationFileDialogEvent@@QAE@PAUIShellItem@@@Z @ 0x69CA6454
 * Callers:
 *     _CLibraryLocationFileDialogEvent_CreateInstance@12 @ 0x69CA6D8E (_CLibraryLocationFileDialogEvent_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CLibraryLocationFileDialogEvent *__thiscall CLibraryLocationFileDialogEvent::CLibraryLocationFileDialogEvent(
        CLibraryLocationFileDialogEvent *this,
        struct IShellItem *a2)
{
  *(_DWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  return this;
}
