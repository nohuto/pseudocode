/*
 * XREFs of ??1CTopViewCommand@@EAE@XZ @ 0x698F15D4
 * Callers:
 *     ??_ECTopViewCommand@@EAEPAXI@Z @ 0x698F15B0 (--_ECTopViewCommand@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTopViewCommand::~CTopViewCommand(CTopViewCommand *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CTopViewCommand::`vftable'{for `CObjectWithSite'};
  v2 = *((_DWORD *)this + 12);
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 2) = &CTopViewCommand::`vftable'{for `IExplorerCommand'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
}
