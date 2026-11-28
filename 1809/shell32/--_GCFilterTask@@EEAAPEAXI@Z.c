/*
 * XREFs of ??_GCFilterTask@@EEAAPEAXI@Z @ 0x180436D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x180436BB8 (--1CFilterTask@@EEAA@XZ.c)
 */

CFilterTask *__fastcall CFilterTask::`scalar deleting destructor'(CFilterTask *this, char a2)
{
  CFilterTask::~CFilterTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
