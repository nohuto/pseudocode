/*
 * XREFs of ??_ECCommandFolder@@EAEPAXI@Z @ 0x698EBC48
 * Callers:
 *     ?Release@CCommandFolder@@UAGKXZ @ 0x698EBC20 (-Release@CCommandFolder@@UAGKXZ.c)
 *     ??_ECCommandFolder@@GBE@AEPAXI@Z @ 0x699AFE80 (--_ECCommandFolder@@GBE@AEPAXI@Z.c)
 *     ??_ECCommandFolder@@GM@AEPAXI@Z @ 0x699AFE90 (--_ECCommandFolder@@GM@AEPAXI@Z.c)
 * Callees:
 *     ??1CCommandFolder@@EAE@XZ @ 0x698EBCAF (--1CCommandFolder@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCommandFolder *__thiscall CCommandFolder::`vector deleting destructor'(CCommandFolder *this, char a2)
{
  CCommandFolder::~CCommandFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x34);
  return this;
}
