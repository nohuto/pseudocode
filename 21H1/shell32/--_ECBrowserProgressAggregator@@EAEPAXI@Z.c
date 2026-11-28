/*
 * XREFs of ??_ECBrowserProgressAggregator@@EAEPAXI@Z @ 0x69902740
 * Callers:
 *     ?Release@CBrowserProgressAggregator@@UAGKXZ @ 0x699020E0 (-Release@CBrowserProgressAggregator@@UAGKXZ.c)
 * Callees:
 *     ??1CBrowserProgressAggregator@@EAE@XZ @ 0x69900B4E (--1CBrowserProgressAggregator@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HWND *__thiscall CBrowserProgressAggregator::`vector deleting destructor'(HWND *this, char a2)
{
  CBrowserProgressAggregator::~CBrowserProgressAggregator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
