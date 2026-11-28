/*
 * XREFs of ??_GCResultsTaskBase@@MEAAPEAXI@Z @ 0x1804DD860
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804E04DC (--1CResultsTaskBase@@MEAA@XZ.c)
 */

CResultsTaskBase *__fastcall CResultsTaskBase::`scalar deleting destructor'(CResultsTaskBase *this, char a2)
{
  CResultsTaskBase::~CResultsTaskBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
