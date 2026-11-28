/*
 * XREFs of ??_ECItemChangedEvent@@UEAAPEAXI@Z @ 0x180437660
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x1804373C8 (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

CItemChangedEvent *__fastcall CItemChangedEvent::`vector deleting destructor'(CItemChangedEvent *this, char a2)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
