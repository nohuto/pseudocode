/*
 * XREFs of ??_GCHomeGroupUserShareEnumerator@@MEAAPEAXI@Z @ 0x1804101D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHomeGroupUserShareEnumerator@@MEAA@XZ @ 0x1804100E0 (--1CHomeGroupUserShareEnumerator@@MEAA@XZ.c)
 */

CHomeGroupUserShareEnumerator *__fastcall CHomeGroupUserShareEnumerator::`scalar deleting destructor'(
        CHomeGroupUserShareEnumerator *this,
        char a2)
{
  CHomeGroupUserShareEnumerator::~CHomeGroupUserShareEnumerator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
