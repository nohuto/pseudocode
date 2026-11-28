/*
 * XREFs of ??_GCLibrariesTransfer@@AAEPAXI@Z @ 0x69C3FC21
 * Callers:
 *     ?Release@CLibrariesTransfer@@UAGKXZ @ 0x69C407D0 (-Release@CLibrariesTransfer@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CLibrariesTransfer *__thiscall CLibrariesTransfer::`scalar deleting destructor'(
        CLibrariesTransfer *this,
        unsigned int a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 2);
  *(_DWORD *)this = &CLibrariesTransfer::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  operator delete(this);
  return this;
}
