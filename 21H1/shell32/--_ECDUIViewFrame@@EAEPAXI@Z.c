/*
 * XREFs of ??_ECDUIViewFrame@@EAEPAXI@Z @ 0x698B17B0
 * Callers:
 *     ?Release@CDUIViewFrame@@UAGKXZ @ 0x698B1700 (-Release@CDUIViewFrame@@UAGKXZ.c)
 * Callees:
 *     ??1CDUIViewFrame@@EAE@XZ @ 0x698B17D7 (--1CDUIViewFrame@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDUIViewFrame *__thiscall CDUIViewFrame::`vector deleting destructor'(CDUIViewFrame *this, char a2)
{
  CDUIViewFrame::~CDUIViewFrame(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
