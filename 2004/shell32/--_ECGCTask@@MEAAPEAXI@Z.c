/*
 * XREFs of ??_ECGCTask@@MEAAPEAXI@Z @ 0x180057770
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGCTask@@MEAA@XZ @ 0x1800576F8 (--1CGCTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CGCTask *__fastcall CGCTask::`vector deleting destructor'(CGCTask *this, char a2)
{
  CGCTask::~CGCTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
