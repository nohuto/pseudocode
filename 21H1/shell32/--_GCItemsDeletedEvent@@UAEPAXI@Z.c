/*
 * XREFs of ??_GCItemsDeletedEvent@@UAEPAXI@Z @ 0x69C0C130
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CItemsDeletedEvent *__thiscall CItemsDeletedEvent::`scalar deleting destructor'(CItemsDeletedEvent *this, char a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
