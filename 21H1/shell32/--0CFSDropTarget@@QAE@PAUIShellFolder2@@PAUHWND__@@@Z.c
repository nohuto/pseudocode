/*
 * XREFs of ??0CFSDropTarget@@QAE@PAUIShellFolder2@@PAUHWND__@@@Z @ 0x69966A5B
 * Callers:
 *     _CFSDropTarget_CreateInstance@12 @ 0x699669F7 (_CFSDropTarget_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CFSDropTarget *__thiscall CFSDropTarget::CFSDropTarget(CFSDropTarget *this, struct IShellFolder2 *a2, HWND a3)
{
  int v4; // eax

  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 13) = -1;
  *((_DWORD *)this + 5) = a2;
  *(_DWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 3) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 6) = a3;
  *((_BYTE *)this + 100) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  v4 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 21) = -1;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 20) = 0;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  return this;
}
