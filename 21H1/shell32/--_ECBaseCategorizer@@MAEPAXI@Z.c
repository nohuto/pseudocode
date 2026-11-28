/*
 * XREFs of ??_ECBaseCategorizer@@MAEPAXI@Z @ 0x69A80410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBaseCategorizer@@MAE@XZ @ 0x69A8010A (--1CBaseCategorizer@@MAE@XZ.c)
 */

CBaseCategorizer *__thiscall CBaseCategorizer::`vector deleting destructor'(CBaseCategorizer *this, char a2)
{
  CBaseCategorizer::~CBaseCategorizer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
