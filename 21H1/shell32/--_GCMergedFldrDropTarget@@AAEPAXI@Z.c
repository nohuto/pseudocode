/*
 * XREFs of ??_GCMergedFldrDropTarget@@AAEPAXI@Z @ 0x69B62309
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@UAGKXZ @ 0x69B64E50 (-Release@CMergedFldrDropTarget@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMergedFldrDropTarget *__thiscall CMergedFldrDropTarget::`scalar deleting destructor'(
        CMergedFldrDropTarget *this,
        unsigned int a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 3);
  *(_DWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  operator delete(this);
  return this;
}
