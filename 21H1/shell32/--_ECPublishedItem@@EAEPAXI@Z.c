/*
 * XREFs of ??_ECPublishedItem@@EAEPAXI@Z @ 0x69C4C044
 * Callers:
 *     ??_ECPublishedItem@@G7AEPAXI@Z @ 0x699B29D0 (--_ECPublishedItem@@G7AEPAXI@Z.c)
 *     ?Release@CPublishedItem@@UAGKXZ @ 0x69C4E0C0 (-Release@CPublishedItem@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPublishedItem@@EAE@XZ @ 0x69C4BDEA (--1CPublishedItem@@EAE@XZ.c)
 */

CPublishedItem *__thiscall CPublishedItem::`vector deleting destructor'(CPublishedItem *this, char a2)
{
  CPublishedItem::~CPublishedItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
