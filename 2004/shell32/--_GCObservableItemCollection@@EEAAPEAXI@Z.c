/*
 * XREFs of ??_GCObservableItemCollection@@EEAAPEAXI@Z @ 0x1803DC050
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x1803DB7AC (--1CObservableItemCollection@@EEAA@XZ.c)
 */

CObservableItemCollection *__fastcall CObservableItemCollection::`scalar deleting destructor'(
        CObservableItemCollection *this,
        char a2)
{
  CObservableItemCollection::~CObservableItemCollection(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x168);
  return this;
}
