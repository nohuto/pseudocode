/*
 * XREFs of ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x18010B630
 * Callers:
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180033C60 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 * Callees:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x18010B66C (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBrowserProgressAggregatorConnector *__fastcall CBrowserProgressAggregatorConnector::`vector deleting destructor'(
        CBrowserProgressAggregatorConnector *this,
        char a2)
{
  CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
