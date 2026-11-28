/*
 * XREFs of ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x18041E090
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18041DFA4 (--1CDetailsContainer@@UEAA@XZ.c)
 */

CDetailsContainer *__fastcall CDetailsContainer::`scalar deleting destructor'(CDetailsContainer *this, char a2)
{
  CDetailsContainer::~CDetailsContainer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x150);
  return this;
}
