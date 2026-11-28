/*
 * XREFs of ??_ECItemTranslatedEvent@@UEAAPEAXI@Z @ 0x1804170C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemTranslatedEvent@@UEAA@XZ @ 0x180416EFC (--1CItemTranslatedEvent@@UEAA@XZ.c)
 */

CItemTranslatedEvent *__fastcall CItemTranslatedEvent::`vector deleting destructor'(
        CItemTranslatedEvent *this,
        char a2)
{
  CItemTranslatedEvent::~CItemTranslatedEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
