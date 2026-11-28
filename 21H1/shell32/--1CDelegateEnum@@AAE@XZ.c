/*
 * XREFs of ??1CDelegateEnum@@AAE@XZ @ 0x69C461FC
 * Callers:
 *     ?Release@CDelegateEnum@@UAGKXZ @ 0x69C48800 (-Release@CDelegateEnum@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDelegateEnum::~CDelegateEnum(CDelegateEnum *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &CDelegateEnum::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 8),
    *((_DWORD *)this + 3));
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 4) + 8),
    *((_DWORD *)this + 4));
}
