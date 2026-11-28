/*
 * XREFs of ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x180467D6C
 * Callers:
 *     ??_ECPublishedItem@@GBA@EAAPEAXI@Z @ 0x180123680 (--_ECPublishedItem@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedItem@@UEAAKXZ @ 0x18046A560 (-Release@CPublishedItem@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1804679A0 (--1CPublishedItem@@EEAA@XZ.c)
 */

CPublishedItem *__fastcall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
