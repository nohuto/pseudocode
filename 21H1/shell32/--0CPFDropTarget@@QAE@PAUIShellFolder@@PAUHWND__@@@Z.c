/*
 * XREFs of ??0CPFDropTarget@@QAE@PAUIShellFolder@@PAUHWND__@@@Z @ 0x69B10975
 * Callers:
 *     _CPFDropTarget_CreateInstance@16 @ 0x69B13004 (_CPFDropTarget_CreateInstance@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CPFDropTarget *__thiscall CPFDropTarget::CPFDropTarget(CPFDropTarget *this, struct IShellFolder *a2, HWND a3)
{
  int v4; // ecx

  *(_DWORD *)this = &CPFDropTarget::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  v4 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 6) = a3;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  return this;
}
