/*
 * XREFs of ??_GCHomeGroupUserShareEnumerator@@MEAAPEAXI@Z @ 0x1804A9240
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHomeGroupUserShareEnumerator@@MEAA@XZ @ 0x1804A90F4 (--1CHomeGroupUserShareEnumerator@@MEAA@XZ.c)
 */

CHomeGroupUserShareEnumerator *__fastcall CHomeGroupUserShareEnumerator::`scalar deleting destructor'(
        CHomeGroupUserShareEnumerator *this,
        char a2)
{
  CHomeGroupUserShareEnumerator::~CHomeGroupUserShareEnumerator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
