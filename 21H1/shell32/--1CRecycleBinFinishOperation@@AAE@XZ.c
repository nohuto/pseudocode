/*
 * XREFs of ??1CRecycleBinFinishOperation@@AAE@XZ @ 0x69B98266
 * Callers:
 *     ?Release@CRecycleBinFinishOperation@@UAGKXZ @ 0x69B98C20 (-Release@CRecycleBinFinishOperation@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRecycleBinFinishOperation::~CRecycleBinFinishOperation(CRecycleBinFinishOperation *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CRecycleBinFinishOperation::`vftable';
  v2 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 4) + 8),
    *((_DWORD *)this + 4));
}
