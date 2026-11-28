/*
 * XREFs of ??_ECNetAssocList@@UAEPAXI@Z @ 0x69C23D00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAssocListBase@@MAE@XZ @ 0x69ABFA66 (--1CAssocListBase@@MAE@XZ.c)
 */

CNetAssocList *__thiscall CNetAssocList::`vector deleting destructor'(CNetAssocList *this, char a2)
{
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
