/*
 * XREFs of ??_GCOtherUserEnumerator@@MEAAPEAXI@Z @ 0x1802CF0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x1802CEF58 (--1COtherUserEnumerator@@MEAA@XZ.c)
 */

COtherUserEnumerator *__fastcall COtherUserEnumerator::`scalar deleting destructor'(
        COtherUserEnumerator *this,
        char a2)
{
  COtherUserEnumerator::~COtherUserEnumerator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
