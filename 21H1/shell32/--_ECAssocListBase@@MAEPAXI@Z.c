/*
 * XREFs of ??_ECAssocListBase@@MAEPAXI@Z @ 0x69ABFC10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAssocListBase@@MAE@XZ @ 0x69ABFA66 (--1CAssocListBase@@MAE@XZ.c)
 */

CAssocListBase *__thiscall CAssocListBase::`vector deleting destructor'(CAssocListBase *this, char a2)
{
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
