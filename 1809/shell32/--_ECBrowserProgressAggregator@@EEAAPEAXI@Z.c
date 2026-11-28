/*
 * XREFs of ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x180100C50
 * Callers:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180066470 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180100C88 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 */

CBrowserProgressAggregator *__fastcall CBrowserProgressAggregator::`vector deleting destructor'(
        CBrowserProgressAggregator *this,
        char a2)
{
  CBrowserProgressAggregator::~CBrowserProgressAggregator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
