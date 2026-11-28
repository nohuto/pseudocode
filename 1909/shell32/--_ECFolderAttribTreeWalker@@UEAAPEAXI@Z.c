/*
 * XREFs of ??_ECFolderAttribTreeWalker@@UEAAPEAXI@Z @ 0x180457660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CFolderAttribTreeWalker *__fastcall CFolderAttribTreeWalker::`vector deleting destructor'(
        CFolderAttribTreeWalker *this,
        char a2)
{
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
