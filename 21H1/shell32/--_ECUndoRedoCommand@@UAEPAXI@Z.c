/*
 * XREFs of ??_ECUndoRedoCommand@@UAEPAXI@Z @ 0x698EDE88
 * Callers:
 *     ?Release@CUndoRedoCommand@@UAGKXZ @ 0x698EDE60 (-Release@CUndoRedoCommand@@UAGKXZ.c)
 *     ??_ECUndoRedoCommand@@W7AEPAXI@Z @ 0x699AC870 (--_ECUndoRedoCommand@@W7AEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CUndoRedoCommand *__thiscall CUndoRedoCommand::`vector deleting destructor'(CUndoRedoCommand *this, char a2)
{
  *((_DWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 12);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
