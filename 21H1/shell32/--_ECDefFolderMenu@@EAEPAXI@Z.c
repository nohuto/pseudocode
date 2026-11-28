/*
 * XREFs of ??_ECDefFolderMenu@@EAEPAXI@Z @ 0x698FF730
 * Callers:
 *     ?Release@CDefFolderMenu@@UAGKXZ @ 0x698FF2D0 (-Release@CDefFolderMenu@@UAGKXZ.c)
 * Callees:
 *     ??1CDefFolderMenu@@EAE@XZ @ 0x698FF757 (--1CDefFolderMenu@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDefFolderMenu *__thiscall CDefFolderMenu::`vector deleting destructor'(CDefFolderMenu *this, char a2)
{
  CDefFolderMenu::~CDefFolderMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2D8);
  return this;
}
