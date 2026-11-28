/*
 * XREFs of ??1CCategorizableItemOnItemStore@@AAE@XZ @ 0x69A8018D
 * Callers:
 *     ?Release@CCategorizableItemOnItemStore@@UAGKXZ @ 0x69A83740 (-Release@CCategorizableItemOnItemStore@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCategorizableItemOnItemStore::~CCategorizableItemOnItemStore(CCategorizableItemOnItemStore *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 4);
  *(_DWORD *)this = &CCategorizableItemOnItemStore::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 5) + 8),
    *((_DWORD *)this + 5));
}
