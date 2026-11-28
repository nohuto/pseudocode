/*
 * XREFs of ??_ECFolderAttribTreeWalker@@UEAAPEAXI@Z @ 0x18047E380
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFolderAttribTreeWalker *__fastcall CFolderAttribTreeWalker::`vector deleting destructor'(
        CFolderAttribTreeWalker *this,
        char a2)
{
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
