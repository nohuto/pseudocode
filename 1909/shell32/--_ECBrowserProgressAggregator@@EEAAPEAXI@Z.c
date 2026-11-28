/*
 * XREFs of ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1800FD740
 * Callers:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180074990 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 * Callees:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800FD77C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CBrowserProgressAggregator *__fastcall CBrowserProgressAggregator::`vector deleting destructor'(
        CBrowserProgressAggregator *this,
        char a2)
{
  CBrowserProgressAggregator::~CBrowserProgressAggregator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xA8uLL);
  return this;
}
