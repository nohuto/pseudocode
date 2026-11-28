/*
 * XREFs of ??_ECObservableItem@@EEAAPEAXI@Z @ 0x1803DC010
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CObservableItem@@EEAA@XZ @ 0x1803DB5DC (--1CObservableItem@@EEAA@XZ.c)
 */

CObservableItem *__fastcall CObservableItem::`vector deleting destructor'(CObservableItem *this, char a2)
{
  CObservableItem::~CObservableItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}
