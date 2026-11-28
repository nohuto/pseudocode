/*
 * XREFs of ??_GCAddRemoveProgramsCommand@@UAEPAXI@Z @ 0x69BD12B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAddRemoveProgramsCommand *__thiscall CAddRemoveProgramsCommand::`scalar deleting destructor'(
        CAddRemoveProgramsCommand *this,
        char a2)
{
  *(_DWORD *)this = &CConfirmationCommandBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
