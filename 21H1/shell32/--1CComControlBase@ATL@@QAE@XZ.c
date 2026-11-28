/*
 * XREFs of ??1CComControlBase@ATL@@QAE@XZ @ 0x69C7D662
 * Callers:
 *     ??1CShellFolderViewOC@@IAE@XZ @ 0x69C7D75A (--1CShellFolderViewOC@@IAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall ATL::CComControlBase::~CComControlBase(ATL::CComControlBase *this)
{
  HWND *v2; // eax
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  v2 = (HWND *)*((_DWORD *)this + 15);
  if ( *v2 )
    DestroyWindow(*v2);
  v3 = *((_DWORD *)this + 6);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 6));
  v4 = *((_DWORD *)this + 5);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), *((_DWORD *)this + 5));
  v5 = *((_DWORD *)this + 4);
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), *((_DWORD *)this + 4));
  v6 = *((_DWORD *)this + 3);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), *((_DWORD *)this + 3));
  v7 = *((_DWORD *)this + 2);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), *((_DWORD *)this + 2));
  v8 = *((_DWORD *)this + 1);
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), *((_DWORD *)this + 1));
}
