/*
 * XREFs of ??_GCCollectionDispatchEvent@@UAEPAXI@Z @ 0x69C0BF00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCollectionDispatchEvent *__thiscall CCollectionDispatchEvent::`scalar deleting destructor'(
        CCollectionDispatchEvent *this,
        char a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
