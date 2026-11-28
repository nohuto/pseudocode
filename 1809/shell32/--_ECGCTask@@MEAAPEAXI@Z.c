/*
 * XREFs of ??_ECGCTask@@MEAAPEAXI@Z @ 0x180062D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x180062D70 (--1CGCTask@@MEAA@XZ.c)
 */

CGCTask *__fastcall CGCTask::`vector deleting destructor'(CGCTask *this, char a2)
{
  CGCTask::~CGCTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
