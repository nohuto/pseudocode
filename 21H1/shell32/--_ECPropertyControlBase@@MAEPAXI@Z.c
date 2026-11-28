/*
 * XREFs of ??_ECPropertyControlBase@@MAEPAXI@Z @ 0x69BE7030
 * Callers:
 *     ??_ECPropertyControlBase@@O7AEPAXI@Z @ 0x699B16B0 (--_ECPropertyControlBase@@O7AEPAXI@Z.c)
 * Callees:
 *     ??1CPropertyControlBase@@MAE@XZ @ 0x698C8C9C (--1CPropertyControlBase@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CPropertyControlBase *__thiscall CPropertyControlBase::`vector deleting destructor'(
        CPropertyControlBase *this,
        char a2)
{
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
