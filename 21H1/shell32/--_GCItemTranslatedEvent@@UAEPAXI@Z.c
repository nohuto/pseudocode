/*
 * XREFs of ??_GCItemTranslatedEvent@@UAEPAXI@Z @ 0x69C0C100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CItemTranslatedEvent@@UAE@XZ @ 0x69C0BE1F (--1CItemTranslatedEvent@@UAE@XZ.c)
 */

CItemTranslatedEvent *__thiscall CItemTranslatedEvent::`scalar deleting destructor'(
        CItemTranslatedEvent *this,
        char a2)
{
  CItemTranslatedEvent::~CItemTranslatedEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
