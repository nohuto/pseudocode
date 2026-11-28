/*
 * XREFs of ??_GCExplorerBrowser@@EAEPAXI@Z @ 0x69902F40
 * Callers:
 *     ?Release@CExplorerBrowser@@UAGKXZ @ 0x69901420 (-Release@CExplorerBrowser@@UAGKXZ.c)
 *     ??_ECExplorerBrowser@@GDI@AEPAXI@Z @ 0x699AAE30 (--_ECExplorerBrowser@@GDI@AEPAXI@Z.c)
 * Callees:
 *     ??1CExplorerBrowser@@EAE@XZ @ 0x69955489 (--1CExplorerBrowser@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CExplorerBrowser *__thiscall CExplorerBrowser::`scalar deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x398);
  return this;
}
