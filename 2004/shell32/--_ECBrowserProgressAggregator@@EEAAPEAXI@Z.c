/*
 * XREFs of ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1800DE650
 * Callers:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x1800315B0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 * Callees:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800DE69C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBrowserProgressAggregator *__fastcall CBrowserProgressAggregator::`vector deleting destructor'(
        CBrowserProgressAggregator *this,
        char a2)
{
  CBrowserProgressAggregator::~CBrowserProgressAggregator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
