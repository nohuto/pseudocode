/*
 * XREFs of ??_ECFilterDispatchEvent@@UEAAPEAXI@Z @ 0x1803AD030
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x1803ACEC8 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 */

CFilterDispatchEvent *__fastcall CFilterDispatchEvent::`vector deleting destructor'(
        CFilterDispatchEvent *this,
        char a2)
{
  CFilterDispatchEvent::~CFilterDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
