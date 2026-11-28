/*
 * XREFs of ??_ECFilterConditionCategorizer@@MAEPAXI@Z @ 0x69A80480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFilterConditionCategorizer@@MAE@XZ @ 0x69A80391 (--1CFilterConditionCategorizer@@MAE@XZ.c)
 */

CFilterConditionCategorizer *__thiscall CFilterConditionCategorizer::`vector deleting destructor'(
        CFilterConditionCategorizer *this,
        char a2)
{
  CFilterConditionCategorizer::~CFilterConditionCategorizer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
