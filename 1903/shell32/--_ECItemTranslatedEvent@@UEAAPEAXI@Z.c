/*
 * XREFs of ??_ECItemTranslatedEvent@@UEAAPEAXI@Z @ 0x1804154E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemTranslatedEvent@@UEAA@XZ @ 0x18041528C (--1CItemTranslatedEvent@@UEAA@XZ.c)
 */

CItemTranslatedEvent *__fastcall CItemTranslatedEvent::`vector deleting destructor'(
        CItemTranslatedEvent *this,
        char a2)
{
  CItemTranslatedEvent::~CItemTranslatedEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
