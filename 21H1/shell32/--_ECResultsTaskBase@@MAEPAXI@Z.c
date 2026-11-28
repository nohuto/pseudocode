/*
 * XREFs of ??_ECResultsTaskBase@@MAEPAXI@Z @ 0x69CAC290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CResultsTaskBase@@MAE@XZ @ 0x69CAE972 (--1CResultsTaskBase@@MAE@XZ.c)
 */

CResultsTaskBase *__thiscall CResultsTaskBase::`vector deleting destructor'(CResultsTaskBase *this, char a2)
{
  CResultsTaskBase::~CResultsTaskBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
