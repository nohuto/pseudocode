/*
 * XREFs of ??_ECMergedFldrEnum@@MAEPAXI@Z @ 0x69B62380
 * Callers:
 *     ?Release@CMergedFldrEnum@@UAGKXZ @ 0x69B64E80 (-Release@CMergedFldrEnum@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMergedFldrEnum *__thiscall CMergedFldrEnum::`vector deleting destructor'(CMergedFldrEnum *this, char a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &CMergedFldrEnum::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
