/*
 * XREFs of ??_ECPropertyStoreUndoUnit@@MEAAPEAXI@Z @ 0x1802815A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPropertyStoreUndoUnit@@MEAA@XZ @ 0x1802814BC (--1CPropertyStoreUndoUnit@@MEAA@XZ.c)
 */

CPropertyStoreUndoUnit *__fastcall CPropertyStoreUndoUnit::`vector deleting destructor'(
        CPropertyStoreUndoUnit *this,
        char a2)
{
  CPropertyStoreUndoUnit::~CPropertyStoreUndoUnit(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
