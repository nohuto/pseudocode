/*
 * XREFs of ??_ECItemChangedEvent@@UEAAPEAXI@Z @ 0x180417040
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x180416E5C (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

CItemChangedEvent *__fastcall CItemChangedEvent::`vector deleting destructor'(CItemChangedEvent *this, char a2)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
