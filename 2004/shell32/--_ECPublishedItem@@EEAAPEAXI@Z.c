/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x18048ED2C
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z @ 0x1801363E0 (--_ECPublishedItem@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x180491650 (-Release@CPublishedItem@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x18048E950 (--1CPublishedItem@@EEAA@XZ.c)
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
