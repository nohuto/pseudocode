/*
 * XREFs of ??_GCDetailsContainer@@UAEPAXI@Z @ 0x698DCF40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDetailsContainer@@UAE@XZ @ 0x698DCF67 (--1CDetailsContainer@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDetailsContainer *__thiscall CDetailsContainer::`scalar deleting destructor'(CDetailsContainer *this, char a2)
{
  CDetailsContainer::~CDetailsContainer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  return this;
}
