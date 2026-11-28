/*
 * XREFs of ??1CMergedFldrContextMenu@@AAE@XZ @ 0x69B621D0
 * Callers:
 *     ?Release@CMergedFldrContextMenu@@UAGKXZ @ 0x69B64E10 (-Release@CMergedFldrContextMenu@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMergedFldrContextMenu::~CMergedFldrContextMenu(CMergedFldrContextMenu *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 3);
  *(_DWORD *)this = &CMergedFldrContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CMergedFldrContextMenu::`vftable'{for `IObjectWithSite'};
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 4) + 8),
    *((_DWORD *)this + 4));
}
