/*
 * XREFs of ??_ECObservableItem@@EEAAPEAXI@Z @ 0x1803A7850
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CObservableItem@@EEAA@XZ @ 0x1803A6E40 (--1CObservableItem@@EEAA@XZ.c)
 */

CObservableItem *__fastcall CObservableItem::`vector deleting destructor'(CObservableItem *this, char a2)
{
  CObservableItem::~CObservableItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
