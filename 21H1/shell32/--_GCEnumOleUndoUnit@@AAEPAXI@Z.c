/*
 * XREFs of ??_GCEnumOleUndoUnit@@AAEPAXI@Z @ 0x69AD1427
 * Callers:
 *     ?Release@CEnumOleUndoUnit@@UAGKXZ @ 0x69AD2510 (-Release@CEnumOleUndoUnit@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEnumOleUndoUnit *__thiscall CEnumOleUndoUnit::`scalar deleting destructor'(CEnumOleUndoUnit *this, unsigned int a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 4);
  *(_DWORD *)this = &CEnumOleUndoUnit::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  operator delete(this);
  return this;
}
