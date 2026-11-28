/*
 * XREFs of ??_ECItemCommandBase@@MAEPAXI@Z @ 0x69C57B30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CItemCommandBase@@MAE@XZ @ 0x69C575DD (--1CItemCommandBase@@MAE@XZ.c)
 */

CItemCommandBase *__thiscall CItemCommandBase::`vector deleting destructor'(CItemCommandBase *this, char a2)
{
  CItemCommandBase::~CItemCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
