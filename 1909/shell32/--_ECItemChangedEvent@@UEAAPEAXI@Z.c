/*
 * XREFs of ??_ECItemChangedEvent@@UEAAPEAXI@Z @ 0x180414DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x180414B4C (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

CItemChangedEvent *__fastcall CItemChangedEvent::`vector deleting destructor'(CItemChangedEvent *this, char a2)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
