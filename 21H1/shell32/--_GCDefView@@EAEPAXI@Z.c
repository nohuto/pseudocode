/*
 * XREFs of ??_GCDefView@@EAEPAXI@Z @ 0x698FEC4F
 * Callers:
 *     ?s_WndProc@CDefView@@CGJPAUHWND__@@IIJ@Z @ 0x69930800 (-s_WndProc@CDefView@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     ??_ECDefView@@GGI@AEPAXI@Z @ 0x699A8FE0 (--_ECDefView@@GGI@AEPAXI@Z.c)
 * Callees:
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDefView *__thiscall CDefView::`scalar deleting destructor'(CDefView *this, char a2)
{
  CDefView::~CDefView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3C0);
  return this;
}
