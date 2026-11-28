/*
 * XREFs of ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x18006A870
 * Callers:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180069920 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18006A6E8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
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
