/*
 * XREFs of ??_ECItemTranslatedEvent@@UEAAPEAXI@Z @ 0x1804376E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CItemTranslatedEvent@@UEAA@XZ @ 0x18043746C (--1CItemTranslatedEvent@@UEAA@XZ.c)
 */

CItemTranslatedEvent *__fastcall CItemTranslatedEvent::`vector deleting destructor'(
        CItemTranslatedEvent *this,
        char a2)
{
  CItemTranslatedEvent::~CItemTranslatedEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
