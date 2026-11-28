/*
 * XREFs of ??_GCCopyMoveToMenu@@EAEPAXI@Z @ 0x69C72B73
 * Callers:
 *     ??_ECCopyMoveToMenu@@G7AEPAXI@Z @ 0x699B33D0 (--_ECCopyMoveToMenu@@G7AEPAXI@Z.c)
 *     ?Release@CCopyMoveToMenu@@UAGKXZ @ 0x69C74260 (-Release@CCopyMoveToMenu@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCopyMoveToMenu@@EAE@XZ @ 0x69C7299F (--1CCopyMoveToMenu@@EAE@XZ.c)
 */

CCopyMoveToMenu *__thiscall CCopyMoveToMenu::`scalar deleting destructor'(CCopyMoveToMenu *this, char a2)
{
  CCopyMoveToMenu::~CCopyMoveToMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
