/*
 * XREFs of ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x1800E4A40
 * Callers:
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180086570 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800E4A78 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 */

CBrowserProgressAggregatorConnector *__fastcall CBrowserProgressAggregatorConnector::`vector deleting destructor'(
        CBrowserProgressAggregatorConnector *this,
        char a2)
{
  CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
