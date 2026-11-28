/*
 * XREFs of ??_GCCopyAsPathMenu@@EAEPAXI@Z @ 0x69C72AE0
 * Callers:
 *     ?Release@CCopyAsPathMenu@@UAGKXZ @ 0x69C741C0 (-Release@CCopyAsPathMenu@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCopyAsPathMenu@@EAE@XZ @ 0x69C72935 (--1CCopyAsPathMenu@@EAE@XZ.c)
 */

CCopyAsPathMenu *__thiscall CCopyAsPathMenu::`scalar deleting destructor'(CCopyAsPathMenu *this, char a2)
{
  CCopyAsPathMenu::~CCopyAsPathMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
