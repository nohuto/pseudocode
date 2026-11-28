/*
 * XREFs of ??_GCMenuToolbarBase@@UAEPAXI@Z @ 0x69CDED00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuToolbarBase@@UAE@XZ @ 0x698D10C6 (--1CMenuToolbarBase@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMenuToolbarBase *__thiscall CMenuToolbarBase::`scalar deleting destructor'(CMenuToolbarBase *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
