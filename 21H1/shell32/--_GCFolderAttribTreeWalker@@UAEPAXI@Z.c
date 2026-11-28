/*
 * XREFs of ??_GCFolderAttribTreeWalker@@UAEPAXI@Z @ 0x69C3EE10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFolderAttribTreeWalker *__thiscall CFolderAttribTreeWalker::`scalar deleting destructor'(
        CFolderAttribTreeWalker *this,
        char a2)
{
  *(_DWORD *)this = &CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
